// SPDX-License-Identifier: Apache-2.0
#include <string.h>
#include "esp_board_manager_includes.h"
#include "esp_check.h"
#include "esp_lcd_st7796.h"
#include "lcd35.h"

static const char *TAG = "lcd35";
static periph_ledc_handle_t *backlight;
static uint32_t max_duty;
static esp_codec_dev_handle_t mic;

// Keep the original examples' ST7796 reset sequence. The pack's weak factory
// also pulses touch reset on LCD-only startup. Here the FT driver owns reset.
esp_err_t lcd_panel_factory_entry_t(esp_lcd_panel_io_handle_t io,
                                    const esp_lcd_panel_dev_config_t *config,
                                    esp_lcd_panel_handle_t *panel)
{
    return esp_lcd_new_panel_st7796(io, config, panel);
}

esp_err_t esp_board_runtime_pre_init(void)
{
    i2c_master_bus_config_t *bus;
    ESP_RETURN_ON_ERROR(esp_board_periph_get_config(ESP_BOARD_PERIPH_NAME_I2C_MASTER, (void **)&bus), TAG, "I2C");
    i2c_master_bus_config_t i2c = *bus;
    i2c.intr_priority = 0;
    ESP_RETURN_ON_ERROR(esp_board_periph_override_config(ESP_BOARD_PERIPH_NAME_I2C_MASTER, &i2c, sizeof(i2c)), TAG, "I2C priority");

    dev_fs_fat_config_t *card;
    ESP_RETURN_ON_ERROR(esp_board_device_get_config(ESP_BOARD_DEVICE_NAME_FS_SDCARD, (void **)&card), TAG, "SDMMC");
    dev_fs_fat_config_t sd = *card;
    ESP_RETURN_ON_FALSE(strcmp(sd.mount_point, LCD35_SD_PATH) == 0, ESP_ERR_INVALID_STATE, TAG, "SD path");
    sd.vfs_config.allocation_unit_size = 64 * 1024;
    sd.sub_cfg.sdmmc.slot_flags = 0;
    ESP_RETURN_ON_ERROR(esp_board_device_override_config(ESP_BOARD_DEVICE_NAME_FS_SDCARD, &sd, sizeof(sd)), TAG, "SD defaults");

    // The player and recorder start with Philips mono at 22050 Hz. The codec
    // subsequently sets the stream rate and channels when opened.
    const char *ports[] = { ESP_BOARD_PERIPH_NAME_I2S_AUDIO_OUT, ESP_BOARD_PERIPH_NAME_I2S_AUDIO_IN };
    for (size_t i = 0; i < 2; i++) {
        periph_i2s_config_t *port;
        ESP_RETURN_ON_ERROR(esp_board_periph_get_config(ports[i], (void **)&port), TAG, "I2S");
        ESP_RETURN_ON_FALSE(port->mode == I2S_COMM_MODE_TDM, ESP_ERR_INVALID_STATE, TAG, "Unexpected I2S format");
        const i2s_tdm_gpio_config_t *pins = &port->i2s_cfg.tdm.gpio_cfg;
        periph_i2s_config_t cfg = *port;
        cfg.mode = I2S_COMM_MODE_STD;
        cfg.i2s_cfg.std = (i2s_std_config_t) {
            .clk_cfg = I2S_STD_CLK_DEFAULT_CONFIG(22050),
            .slot_cfg = I2S_STD_PHILIPS_SLOT_DEFAULT_CONFIG(I2S_DATA_BIT_WIDTH_16BIT, I2S_SLOT_MODE_MONO),
            .gpio_cfg = { .mclk = pins->mclk, .bclk = pins->bclk, .ws = pins->ws, .dout = pins->dout, .din = pins->din },
        };
        ESP_RETURN_ON_ERROR(esp_board_periph_override_config(ports[i], &cfg, sizeof(cfg)), TAG, "I2S mode");
    }
    dev_audio_codec_config_t *out;
    ESP_RETURN_ON_ERROR(esp_board_device_get_config(ESP_BOARD_DEVICE_NAME_AUDIO_DAC, (void **)&out), TAG, "DAC");
    dev_audio_codec_config_t dac = *out;
    dac.codec_pa_cfg.hw_gain.pa_voltage = 5.0f;
    dac.codec_pa_cfg.hw_gain.codec_dac_voltage = 3.3f;
    return esp_board_device_override_config(ESP_BOARD_DEVICE_NAME_AUDIO_DAC, &dac, sizeof(dac));
}

static esp_err_t start_device(const char *name, void **handle)
{
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name(name), TAG, "Initialize %s", name);
    return esp_board_manager_get_device_handle(name, handle);
}

esp_err_t lcd35_panel_init(esp_lcd_panel_handle_t *panel, esp_lcd_panel_io_handle_t *io)
{
    dev_display_lcd_config_t *cfg;
    dev_display_lcd_handles_t *handles;
    const char *name = ESP_BOARD_DEVICE_NAME_DISPLAY_LCD;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config(name, (void **)&cfg), TAG, "LCD config");
    ESP_RETURN_ON_FALSE(cfg->lcd_width == LCD35_WIDTH && cfg->lcd_height == LCD35_HEIGHT &&
                        cfg->bits_per_pixel == 16, ESP_ERR_INVALID_SIZE, TAG, "LCD geometry");
    ESP_RETURN_ON_ERROR(start_device(name, (void **)&handles), TAG, "LCD");
    *panel = handles->panel_handle;
    *io = handles->io_handle;
    return ESP_OK;
}

esp_err_t lcd35_backlight_init(void)
{
    dev_ledc_ctrl_config_t *dev;
    periph_ledc_config_t *ledc;
    const char *name = ESP_BOARD_DEVICE_NAME_LCD_BRIGHTNESS;
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_config(name, (void **)&dev), TAG, "Backlight");
    ESP_RETURN_ON_ERROR(esp_board_periph_get_config(dev->ledc_name, (void **)&ledc), TAG, "LEDC");
    max_duty = (1U << ledc->duty_resolution) - 1;
    return start_device(name, (void **)&backlight);
}

esp_err_t lcd35_backlight(bool on)
{
    ESP_RETURN_ON_FALSE(backlight, ESP_ERR_INVALID_STATE, TAG, "Backlight not ready");
    ESP_RETURN_ON_ERROR(ledc_set_duty(backlight->speed_mode, backlight->channel, on ? max_duty : 0), TAG, "Duty");
    return ledc_update_duty(backlight->speed_mode, backlight->channel);
}

i2c_master_bus_handle_t lcd35_i2c(void)
{
    static i2c_master_bus_handle_t bus;
    if (!bus) {
        ESP_ERROR_CHECK(esp_board_periph_init(ESP_BOARD_PERIPH_NAME_I2C_MASTER));
        ESP_ERROR_CHECK(esp_board_periph_get_handle(ESP_BOARD_PERIPH_NAME_I2C_MASTER, (void **)&bus));
    }
    return bus;
}

esp_err_t lcd35_mount(void)
{
    return esp_board_manager_init_device_by_name(ESP_BOARD_DEVICE_NAME_FS_SDCARD);
}

esp_err_t lcd35_unmount(void)
{
    return esp_board_manager_deinit_device_by_name(ESP_BOARD_DEVICE_NAME_FS_SDCARD);
}

esp_codec_dev_handle_t lcd35_speaker(void)
{
    dev_audio_codec_handles_t *out;
    ESP_RETURN_ON_FALSE(start_device(ESP_BOARD_DEVICE_NAME_AUDIO_DAC, (void **)&out) == ESP_OK, NULL, TAG, "DAC");
    return out->codec_dev;
}

esp_err_t lcd35_record_init(void)
{
    if (mic) {
        return ESP_OK;
    }
    esp_codec_dev_handle_t speaker = lcd35_speaker();
    ESP_RETURN_ON_FALSE(speaker, ESP_ERR_INVALID_STATE, TAG, "Speaker unavailable");
    dev_audio_codec_handles_t *in;
    ESP_RETURN_ON_ERROR(start_device(ESP_BOARD_DEVICE_NAME_AUDIO_ADC, (void **)&in), TAG, "ADC");
    esp_codec_dev_sample_info_t fs = { .sample_rate = 16000, .channel = 2, .bits_per_sample = 16 };
    ESP_RETURN_ON_ERROR(esp_codec_dev_open(speaker, &fs), TAG, "TX clock");
    ESP_RETURN_ON_ERROR(esp_codec_dev_open(in->codec_dev, &fs), TAG, "Microphone");
    ESP_RETURN_ON_ERROR(esp_codec_dev_set_in_gain(in->codec_dev, 24.0f), TAG, "Microphone gain");
    mic = in->codec_dev;
    return ESP_OK;
}

esp_err_t lcd35_record_read(void *data, size_t size, size_t *read)
{
    *read = 0;
    ESP_RETURN_ON_FALSE(mic, ESP_ERR_INVALID_STATE, TAG, "Microphone not ready");
    esp_err_t ret = esp_codec_dev_read(mic, data, size);
    if (ret == ESP_OK) {
        *read = size;
    }
    return ret;
}

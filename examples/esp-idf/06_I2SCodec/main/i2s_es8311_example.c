/*
 * SPDX-FileCopyrightText: 2021-2022 Espressif Systems (Shanghai) CO LTD
 *
 * SPDX-License-Identifier: CC0-1.0
 */

#include <stdio.h>
#include <string.h>
#include "sdkconfig.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/i2s_std.h"
#include "driver/i2c_master.h"
#include "driver/gpio.h"
#include "esp_system.h"
#include "esp_board_manager_includes.h"
#include "esp_codec_dev.h"
#include "esp_codec_dev_vol.h"
#include "esp_check.h"
#include "example_config.h"

static const char *TAG = "i2s_es8311";
static const char err_reason[][30] = {"input param is invalid",
                                      "operation timeout"
                                     };
static i2s_chan_handle_t tx_handle = NULL;
static i2s_chan_handle_t rx_handle = NULL;

/* Import music file as buffer */
#if CONFIG_EXAMPLE_MODE_MUSIC
extern const uint8_t music_pcm_start[] asm("_binary_canon_pcm_start");
extern const uint8_t music_pcm_end[]   asm("_binary_canon_pcm_end");
#endif


// This example uses port 0 and Philips stereo with a 384 fs master clock.
// Inherit the pins and codec wiring without changing the factory TDM profile.
esp_err_t esp_board_runtime_pre_init(void)
{
    i2c_master_bus_config_t *bus;
    ESP_RETURN_ON_ERROR(esp_board_periph_get_config(ESP_BOARD_PERIPH_NAME_I2C_MASTER, (void **)&bus), TAG, "I2C");
    i2c_master_bus_config_t i2c = *bus;
    i2c.i2c_port = I2C_NUM_0;
    i2c.intr_priority = 0;
    ESP_RETURN_ON_ERROR(esp_board_periph_override_config(ESP_BOARD_PERIPH_NAME_I2C_MASTER, &i2c, sizeof(i2c)), TAG, "I2C override");

    const char *ports[] = { ESP_BOARD_PERIPH_NAME_I2S_AUDIO_OUT, ESP_BOARD_PERIPH_NAME_I2S_AUDIO_IN };
    const char *devices[] = { ESP_BOARD_DEVICE_NAME_AUDIO_DAC, ESP_BOARD_DEVICE_NAME_AUDIO_ADC };
    for (size_t i = 0; i < 2; ++i) {
        periph_i2s_config_t *base;
        ESP_RETURN_ON_ERROR(esp_board_periph_get_config(ports[i], (void **)&base), TAG, "I2S");
        ESP_RETURN_ON_FALSE(base->mode == I2S_COMM_MODE_TDM, ESP_ERR_INVALID_STATE, TAG, "Unexpected I2S format");
        const i2s_tdm_gpio_config_t *pins = &base->i2s_cfg.tdm.gpio_cfg;
        periph_i2s_config_t i2s = *base;
        i2s.port = I2S_NUM_0;
        i2s.mode = I2S_COMM_MODE_STD;
        i2s.i2s_cfg.std = (i2s_std_config_t) {
            .clk_cfg = I2S_STD_CLK_DEFAULT_CONFIG(EXAMPLE_SAMPLE_RATE),
            .slot_cfg = I2S_STD_PHILIPS_SLOT_DEFAULT_CONFIG(I2S_DATA_BIT_WIDTH_16BIT, I2S_SLOT_MODE_STEREO),
            .gpio_cfg = { .mclk = pins->mclk, .bclk = pins->bclk, .ws = pins->ws, .dout = pins->dout, .din = pins->din },
        };
        i2s.i2s_cfg.std.clk_cfg.mclk_multiple = EXAMPLE_MCLK_MULTIPLE;
        ESP_RETURN_ON_ERROR(esp_board_periph_override_config(ports[i], &i2s, sizeof(i2s)), TAG, "I2S override");

        dev_audio_codec_config_t *dev;
        ESP_RETURN_ON_ERROR(esp_board_device_get_config(devices[i], (void **)&dev), TAG, "ES8311");
        dev_audio_codec_config_t cfg = *dev;
        cfg.i2c_cfg.port = i2c.i2c_port;
        cfg.i2s_cfg.port = i2s.port;
        cfg.codec_pa_cfg.hw_gain.pa_voltage = 5.0f;
        cfg.codec_pa_cfg.hw_gain.codec_dac_voltage = 3.3f;
        ESP_RETURN_ON_ERROR(esp_board_device_override_config(devices[i], &cfg, sizeof(cfg)), TAG, "ES8311 override");
    }
    return ESP_OK;
}

static esp_err_t es8311_codec_init(void)
{
    dev_audio_codec_handles_t *dac, *adc;
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name(ESP_BOARD_DEVICE_NAME_AUDIO_DAC), TAG, "DAC");
    ESP_RETURN_ON_ERROR(esp_board_manager_init_device_by_name(ESP_BOARD_DEVICE_NAME_AUDIO_ADC), TAG, "ADC");
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle(ESP_BOARD_DEVICE_NAME_AUDIO_DAC, (void **)&dac), TAG, "DAC handle");
    ESP_RETURN_ON_ERROR(esp_board_manager_get_device_handle(ESP_BOARD_DEVICE_NAME_AUDIO_ADC, (void **)&adc), TAG, "ADC handle");
    ESP_RETURN_ON_ERROR(esp_board_periph_get_handle(ESP_BOARD_PERIPH_NAME_I2S_AUDIO_OUT, (void **)&tx_handle), TAG, "I2S TX");
    ESP_RETURN_ON_ERROR(esp_board_periph_get_handle(ESP_BOARD_PERIPH_NAME_I2S_AUDIO_IN, (void **)&rx_handle), TAG, "I2S RX");
    ESP_LOGI(TAG, "i2s driver init success");
    esp_codec_dev_sample_info_t fs = {
        .bits_per_sample = 16,
        .channel = 2,
        .channel_mask = 0x03,
        .sample_rate = EXAMPLE_SAMPLE_RATE,
        .mclk_multiple = EXAMPLE_MCLK_MULTIPLE,
    };
    ESP_RETURN_ON_ERROR(esp_codec_dev_open(dac->codec_dev, &fs), TAG, "Open output");
    ESP_RETURN_ON_ERROR(esp_codec_dev_open(adc->codec_dev, &fs), TAG, "Open input");
    ESP_RETURN_ON_ERROR(esp_codec_dev_set_out_vol(dac->codec_dev, EXAMPLE_VOICE_VOLUME), TAG, "Volume");
#if CONFIG_EXAMPLE_MODE_ECHO
    ESP_RETURN_ON_ERROR(esp_codec_dev_set_in_gain(adc->codec_dev, EXAMPLE_MIC_GAIN), TAG, "Microphone gain");
#endif
    return ESP_OK;
}

#if CONFIG_EXAMPLE_MODE_MUSIC
static void i2s_music(void *args)
{
    esp_err_t ret = ESP_OK;
    size_t bytes_write = 0;
    uint8_t *data_ptr = (uint8_t *)music_pcm_start;

    /* (Optional) Disable TX channel and preload the data before enabling the TX channel,
     * so that the valid data can be transmitted immediately */
    ESP_ERROR_CHECK(i2s_channel_disable(tx_handle));
    ESP_ERROR_CHECK(i2s_channel_preload_data(tx_handle, data_ptr, music_pcm_end - data_ptr, &bytes_write));
    data_ptr += bytes_write;  // Move forward the data pointer

    /* Enable the TX channel */
    ESP_ERROR_CHECK(i2s_channel_enable(tx_handle));
    while (1) {
        /* Write music to earphone */
        ret = i2s_channel_write(tx_handle, data_ptr, music_pcm_end - data_ptr, &bytes_write, portMAX_DELAY);
        if (ret != ESP_OK) {
            /* Since we set timeout to 'portMAX_DELAY' in 'i2s_channel_write'
               so you won't reach here unless you set other timeout value,
               if timeout detected, it means write operation failed. */
            ESP_LOGE(TAG, "[music] i2s write failed, %s", err_reason[ret == ESP_ERR_TIMEOUT]);
            abort();
        }
        if (bytes_write > 0) {
            ESP_LOGI(TAG, "[music] i2s music played, %d bytes are written.", bytes_write);
        } else {
            ESP_LOGE(TAG, "[music] i2s music play failed.");
            abort();
        }
        data_ptr = (uint8_t *)music_pcm_start;
        vTaskDelay(1000 / portTICK_PERIOD_MS);
    }
    vTaskDelete(NULL);
}

#else
static void i2s_echo(void *args)
{
    int *mic_data = malloc(EXAMPLE_RECV_BUF_SIZE);
    if (!mic_data) {
        ESP_LOGE(TAG, "[echo] No memory for read data buffer");
        abort();
    }
    esp_err_t ret = ESP_OK;
    size_t bytes_read = 0;
    size_t bytes_write = 0;
    ESP_LOGI(TAG, "[echo] Echo start");

    while (1) {
        memset(mic_data, 0, EXAMPLE_RECV_BUF_SIZE);
        /* Read sample data from mic */
        ret = i2s_channel_read(rx_handle, mic_data, EXAMPLE_RECV_BUF_SIZE, &bytes_read, 1000);
        if (ret != ESP_OK) {
            ESP_LOGE(TAG, "[echo] i2s read failed, %s", err_reason[ret == ESP_ERR_TIMEOUT]);
            abort();
        }
        /* Write sample data to earphone */
        ret = i2s_channel_write(tx_handle, mic_data, EXAMPLE_RECV_BUF_SIZE, &bytes_write, 1000);
        if (ret != ESP_OK) {
            ESP_LOGE(TAG, "[echo] i2s write failed, %s", err_reason[ret == ESP_ERR_TIMEOUT]);
            abort();
        }
        if (bytes_read != bytes_write) {
            ESP_LOGW(TAG, "[echo] %d bytes read but only %d bytes are written", bytes_read, bytes_write);
        }
    }
    vTaskDelete(NULL);
}
#endif

void app_main(void)
{
    printf("i2s es8311 codec example start\n-----------------------------\n");
    if (es8311_codec_init() != ESP_OK) {
        ESP_LOGE(TAG, "es8311 codec init failed");
        abort();
    } else {
        ESP_LOGI(TAG, "es8311 codec init success");
    }
#if CONFIG_EXAMPLE_MODE_MUSIC
    /* Play a piece of music in music mode */
    xTaskCreate(i2s_music, "i2s_music", 4096, NULL, 5, NULL);
#else
    /* Echo the sound from MIC in echo mode */
    xTaskCreate(i2s_echo, "i2s_echo", 8192, NULL, 5, NULL);
#endif
}

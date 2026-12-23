#include <stdio.h>
#include <stdint.h>
#include "esp_log.h"
#include "esp_timer.h"
#include "esp_sleep.h"
#include "esp_system.h"
#include "driver/gpio.h"
#include "lcd35_gui.h"

#include "iot_button.h"
#include "button_gpio.h"

#include "ui_extra.h"
#include "app_video_stream.h"
#include "app_album.h"
#include "app_control.h"

static const char *TAG = "app_control";
static button_handle_t single_btn;

static void single_btn_handler(void *button_handle, void *usr_data)
{
    ui_extra_key_t key = (ui_extra_key_t)(uintptr_t)usr_data;

    esp_lv_adapter_lock(0);

    if (ui_extra_handle_usb_disk_page()) {
        esp_lv_adapter_unlock();
        return;
    }

    ui_extra_key_input(key);

    esp_lv_adapter_unlock();
}

esp_err_t app_control_init(void)
{
    const button_config_t btn_cfg = {
        .long_press_time = 1200,
        .short_press_time = 50,
    };

    const button_gpio_config_t btn_gpio_cfg = {
        .gpio_num = GPIO_NUM_35,
        .active_level = 0,
        .enable_power_save = false,
        .disable_pull = false,
    };

    if (single_btn == NULL) {
        esp_err_t ret = iot_button_new_gpio_device(&btn_cfg, &btn_gpio_cfg, &single_btn);
        if (ret != ESP_OK || single_btn == NULL) {
            ESP_LOGE(TAG, "gpio35 button init failed: %d", ret);
            return ret;
        }

        button_event_args_t triple_args = {
            .multiple_clicks.clicks = 3,
        };

        ESP_ERROR_CHECK(iot_button_register_cb(single_btn, BUTTON_SINGLE_CLICK, NULL, single_btn_handler, (void *)(uintptr_t)UI_EXTRA_KEY_OK));
        ESP_ERROR_CHECK(iot_button_register_cb(single_btn, BUTTON_DOUBLE_CLICK, NULL, single_btn_handler, (void *)(uintptr_t)UI_EXTRA_KEY_DOWN));
        ESP_ERROR_CHECK(iot_button_register_cb(single_btn, BUTTON_MULTIPLE_CLICK, &triple_args, single_btn_handler, (void *)(uintptr_t)UI_EXTRA_KEY_UP));
        ESP_ERROR_CHECK(iot_button_register_cb(single_btn, BUTTON_LONG_PRESS_START, NULL, single_btn_handler, (void *)(uintptr_t)UI_EXTRA_KEY_MENU));
    }

    return ESP_OK;
}

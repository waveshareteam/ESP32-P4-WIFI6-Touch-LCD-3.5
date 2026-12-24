// SPDX-License-Identifier: Apache-2.0
#include "esp_board_manager_includes.h"
#include "lcd35_gui.h"

lv_display_t *lcd35_gui_start(void)
{
    esp_lv_adapter_config_t config = ESP_LV_ADAPTER_DEFAULT_CONFIG();
    ESP_ERROR_CHECK(esp_lv_adapter_init(&config));
    ESP_ERROR_CHECK(lcd35_backlight_init());
    esp_lv_adapter_display_config_t lcd = {
        .profile = {
            .interface = ESP_LV_ADAPTER_PANEL_IF_OTHER,
            .rotation = ESP_LV_ADAPTER_ROTATE_0,
            .hor_res = LCD35_WIDTH,
            .ver_res = LCD35_HEIGHT,
            .buffer_height = 50,
        },
        .tear_avoid_mode = ESP_LV_ADAPTER_TEAR_AVOID_MODE_NONE,
    };
    ESP_ERROR_CHECK(lcd35_panel_init(&lcd.panel, &lcd.panel_io));
    lv_display_t *display = esp_lv_adapter_register_display(&lcd);
    ESP_ERROR_CHECK(display ? ESP_OK : ESP_FAIL);
    dev_lcd_touch_handles_t *touch;
    ESP_ERROR_CHECK(esp_board_manager_init_device_by_name(ESP_BOARD_DEVICE_NAME_LCD_TOUCH));
    ESP_ERROR_CHECK(esp_board_manager_get_device_handle(ESP_BOARD_DEVICE_NAME_LCD_TOUCH, (void **)&touch));
    const esp_lv_adapter_touch_config_t input = ESP_LV_ADAPTER_TOUCH_DEFAULT_CONFIG(display, touch->touch_handle);
    ESP_ERROR_CHECK(esp_lv_adapter_register_touch(&input) ? ESP_OK : ESP_FAIL);
    ESP_ERROR_CHECK(esp_lv_adapter_start());
    return display;
}

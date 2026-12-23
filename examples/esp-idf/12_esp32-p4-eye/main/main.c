#include <stdio.h>
#include "esp_log.h"
#include "esp_memory_utils.h"
#include "nvs_flash.h"
#include "nvs.h"
#include "lcd35_gui.h"
#include "ui_extra.h"
#include "app_control.h"
#include "app_video_stream.h"
#include "app_storage.h"
#include "app_ai_detect.h"

static const char *TAG = "main";

void app_main(void)
{
    // Initialize NVS
    ESP_LOGI(TAG, "Initialize NVS");
    esp_err_t ret = nvs_flash_init();
    if (ret == ESP_ERR_NVS_NO_FREE_PAGES || ret == ESP_ERR_NVS_NEW_VERSION_FOUND) {
        ESP_ERROR_CHECK(nvs_flash_erase());
        ret = nvs_flash_init();
    }
    ESP_ERROR_CHECK(ret);

    // Initialize the I2C first
    ESP_LOGI(TAG, "Initialize the I2C");
    i2c_master_bus_handle_t i2c_handle = lcd35_i2c();
    ESP_ERROR_CHECK(i2c_handle ? ESP_OK : ESP_ERR_INVALID_STATE);

    // Initialize the AI detect
    ESP_LOGI(TAG, "Initialize the AI detect");
    ESP_ERROR_CHECK(app_ai_detect_init());

    // Initialize the display
    ESP_LOGI(TAG, "Initialize the display");
    lcd35_gui_start();

    esp_lv_adapter_lock(0);
    ui_extra_init();
    esp_lv_adapter_unlock();

    // Initialize the storage
    ESP_LOGI(TAG, "Initialize the storage");  
    ESP_ERROR_CHECK(app_storage_init());

    // Turn on the display backlight
    lcd35_backlight(true);

    ESP_LOGI(TAG, "Initialize the application control module");
    ret = app_control_init();
    if (ret != ESP_OK) {
        ESP_LOGW(TAG, "App control init failed: %s", esp_err_to_name(ret));
    }
    // Initialize the video streaming application
    ESP_LOGI(TAG, "Initialize the video streaming application");
    ret = app_video_stream_init(i2c_handle);
    if (ret != ESP_OK) {
        ESP_LOGW(TAG, "Video stream init failed: %s", esp_err_to_name(ret));
    }
    
    ESP_LOGI(TAG, "Application initialization completed");
}

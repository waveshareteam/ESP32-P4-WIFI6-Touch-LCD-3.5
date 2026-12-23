// SPDX-License-Identifier: Apache-2.0
#pragma once

#include "driver/i2c_master.h"
#include "esp_lcd_panel_ops.h"
#include "esp_codec_dev.h"

#ifdef __cplusplus
extern "C" {
#endif

// Static buffers and SquareLine layouts require this geometry. Check it at startup.
#define LCD35_WIDTH 320
#define LCD35_HEIGHT 480
#define LCD35_SD_PATH "/sdcard"

esp_err_t lcd35_panel_init(esp_lcd_panel_handle_t *panel, esp_lcd_panel_io_handle_t *io);
esp_err_t lcd35_backlight_init(void);
esp_err_t lcd35_backlight(bool on);
i2c_master_bus_handle_t lcd35_i2c(void);
esp_err_t lcd35_mount(void);
esp_err_t lcd35_unmount(void);
esp_codec_dev_handle_t lcd35_speaker(void);
esp_err_t lcd35_record_init(void);
esp_err_t lcd35_record_read(void *data, size_t size, size_t *read);

#ifdef __cplusplus
}
#endif

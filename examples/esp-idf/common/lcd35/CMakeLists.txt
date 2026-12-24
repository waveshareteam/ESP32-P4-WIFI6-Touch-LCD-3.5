idf_component_register(SRCS "lcd35.c" INCLUDE_DIRS "."
                       REQUIRES esp_board_manager esp_lcd esp_driver_i2c esp_driver_ledc
                       PRIV_REQUIRES esp_lcd_st7796)

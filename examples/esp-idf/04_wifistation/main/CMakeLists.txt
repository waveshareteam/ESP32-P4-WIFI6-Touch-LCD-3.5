idf_component_register(SRCS "station_example_main.c"
                    INCLUDE_DIRS "." PRIV_REQUIRES gen_bmgr_codes esp_wifi esp_event nvs_flash lwip esp_netif)

# The radio uses ESP-Hosted over SDIO. This project needs the selected board
# identity but none of the LCD, camera, audio or filesystem device tables.
idf_component_set_property(gen_bmgr_codes WHOLE_ARCHIVE FALSE)
idf_component_set_property(espressif__esp_board_manager WHOLE_ARCHIVE FALSE)

set(srcs "main.c" "app_video.c")

idf_component_register(SRCS "${srcs}"
                       PRIV_INCLUDE_DIRS .
                       REQUIRES esp_video lcd35_gui esp_driver_ppa)

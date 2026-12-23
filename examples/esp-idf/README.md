# ESP-IDF examples

[English](README.md) | [简体中文](README_ZH.md)

Activate ESP-IDF v6.1.1 and enter one project directory below. All projects use the `esp32p4` target and `waveshare/waveshare_boards` 0.3.9. The default profile targets rev3.x silicon. For a rev1.x device, follow the [revision guide](../../docs/revisions.md).

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4 build
```

Each project initializes only the peripherals it needs. The Wi-Fi station uses the onboard C6 over SDIO. The audio example generates only the ES8311 devices and their buses. Keep the sibling `common` and `config` directories and repeat board selection after changing the board pack.

## Projects

- [01_HowToCreateProject](01_HowToCreateProject/)
- [02_HelloWorld](02_HelloWorld/)
- [03_i2c_tools](03_i2c_tools/)
- [04_wifistation](04_wifistation/)
- [05_sdmmc](05_sdmmc/)
- [06_I2SCodec](06_I2SCodec/)
- [07_Displaycolorbar](07_Displaycolorbar/)
- [08_lvgl_demo_v9](08_lvgl_demo_v9/)
- [09_video_lcd_display](09_video_lcd_display/)
- [10_mp4_player](10_mp4_player/)
- [11_esp_brookesia_phone](11_esp_brookesia_phone/)
- [12_esp32-p4-eye](12_esp32-p4-eye/)

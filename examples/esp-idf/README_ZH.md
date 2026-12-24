# ESP-IDF 示例

[English](README.md) | [简体中文](README_ZH.md)

激活 ESP-IDF v6.1.1，进入下列一个示例目录。每个工程都使用 `esp32p4` 目标和 `waveshare/waveshare_boards` 0.3.9，默认按 rev3.x 芯片构建。rev1.x 请按[芯片版本说明](../../docs/revisions_ZH.md)单独构建。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4 build
```

只初始化示例需要的外设。Wi-Fi 示例通过 SDIO 使用板载 C6，音频示例只生成 ES8311 及相关总线配置。更换板包后重新选板，保留工程外层的 `common` 和 `config` 目录。

## 工程

- [01_HowToCreateProject](01_HowToCreateProject/README_ZH.md)
- [02_HelloWorld](02_HelloWorld/README_ZH.md)
- [03_i2c_tools](03_i2c_tools/README_ZH.md)
- [04_wifistation](04_wifistation/README_ZH.md)
- [05_sdmmc](05_sdmmc/README_ZH.md)
- [06_I2SCodec](06_I2SCodec/README_ZH.md)
- [07_Displaycolorbar](07_Displaycolorbar/README_ZH.md)
- [08_lvgl_demo_v9](08_lvgl_demo_v9/README_ZH.md)
- [09_video_lcd_display](09_video_lcd_display/README_ZH.md)
- [10_mp4_player](10_mp4_player/README_ZH.md)
- [11_esp_brookesia_phone](11_esp_brookesia_phone/README_ZH.md)
- [12_esp32-p4-eye](12_esp32-p4-eye/README_ZH.md)

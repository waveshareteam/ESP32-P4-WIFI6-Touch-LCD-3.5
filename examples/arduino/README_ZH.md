# Arduino 示例

[English](README.md) | [简体中文](README_ZH.md)

使用 Arduino-ESP32 3.3.11。将 Arduino IDE 的项目文件夹设为 `examples/arduino/`，或将 [libraries](libraries/) 下的内容一起复制到项目文件夹的 `libraries` 中。保留 GFX 1.6.0、LVGL 9.3.0 和相邻的 `lv_conf.h`。

在工具菜单选择 **ESP32P4 Dev Module**，启用 PSRAM，选择 16 MB Flash 和 `16M Flash (3MB APP/9.9MB FATFS)` 分区。芯片版本默认选择 `v3.00 or newer`，仅已确认的 rev1.x 选择 `Before v3.00`。完整设置见 [product.json](../../.github/product.json) 和[芯片版本说明](../../docs/revisions_ZH.md)。

[板级参数](libraries/board_config/src/pin_config.h)映射自 `waveshare_boards` 0.3.9，草图使用原生 Arduino 驱动，无需运行 `idf.py bmgr`。触摸使用 I2C 端口 0，依次探测 GT911 的 `0x5D`、`0x14` 和 FT6336 的 `0x38`，采用轮询方式。

## 草图

- [01_HelloWorld](examples/01_HelloWorld/README_ZH.md)
- [02_AsciiTable](examples/02_AsciiTable/README_ZH.md)
- [03_Drawing_board](examples/03_Drawing_board/README_ZH.md)
- [04_LVGLV9_Arduino](examples/04_LVGLV9_Arduino/README_ZH.md)
- [05_GFX_ESPWiFiAnalyzer](examples/05_GFX_ESPWiFiAnalyzer/README_ZH.md)
- [06_Camera_Preview](examples/06_Camera_Preview/README_ZH.md)
- [07_Camera_ISP_Tuning](examples/07_Camera_ISP_Tuning/README_ZH.md)
- [08_SD_Card](examples/08_SD_Card/README_ZH.md)
- [09_Audio_Playback](examples/09_Audio_Playback/README_ZH.md)
- [10_Mic_Record](examples/10_Mic_Record/README_ZH.md)

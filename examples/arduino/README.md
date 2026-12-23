# Arduino examples

[English](README.md) | [简体中文](README_ZH.md)

Use Arduino-ESP32 3.3.11. Set the sketchbook location to `examples/arduino/` or copy the contents of [libraries](libraries/) to the sketchbook libraries folder. Keep GFX 1.6.0, LVGL 9.3.0 and the adjacent `lv_conf.h` together.

Select **ESP32P4 Dev Module**, enable PSRAM, set Flash Size to 16 MB and select `16M Flash (3MB APP/9.9MB FATFS)`. Use `v3.00 or newer` by default and `Before v3.00` only for confirmed rev1.x silicon. See [product.json](../../.github/product.json) and the [revision guide](../../docs/revisions.md).

The [board settings](libraries/board_config/src/pin_config.h) map `waveshare_boards` 0.3.9 to native Arduino drivers. No `idf.py bmgr` step is needed. Touch polling uses I2C port 0 and probes GT911 at `0x5D` and `0x14` before trying the FT6336 at `0x38`.

## Sketches

- [01_HelloWorld](examples/01_HelloWorld/)
- [02_AsciiTable](examples/02_AsciiTable/)
- [03_Drawing_board](examples/03_Drawing_board/)
- [04_LVGLV9_Arduino](examples/04_LVGLV9_Arduino/)
- [05_GFX_ESPWiFiAnalyzer](examples/05_GFX_ESPWiFiAnalyzer/)
- [06_Camera_Preview](examples/06_Camera_Preview/)
- [07_Camera_ISP_Tuning](examples/07_Camera_ISP_Tuning/)
- [08_SD_Card](examples/08_SD_Card/)
- [09_Audio_Playback](examples/09_Audio_Playback/)
- [10_Mic_Record](examples/10_Mic_Record/)

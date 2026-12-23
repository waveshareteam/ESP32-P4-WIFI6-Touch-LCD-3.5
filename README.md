<div align="center">
  <h1>ESP32-P4-WIFI6-Touch-LCD-3.5</h1>
  <p><strong>ESP32-P4 development board with a 3.5-inch 320 × 480 SPI touchscreen</strong></p>
  <p><strong>English</strong> | <a href="README_ZH.md">简体中文</a></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/actions/workflows/build.yml"><img alt="Build" src="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/releases/latest"><img alt="Latest Release" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5"></a>
    <a href="LICENSE"><img alt="License" src="https://img.shields.io/github/license/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5"></a>
  </p>
  <p>
    <a href="https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-3.5.htm">🛒 Product</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/releases/latest">📦 Firmware</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.com/ESP32-P4-WIFI6-Touch-LCD-3.5">📖 Documentation</a>
  </p>
  <p><img src="docs/images/esp32-p4-wifi6-touch-lcd-3.5.jpg" alt="ESP32-P4-WIFI6-Touch-LCD-3.5 development board" width="500"></p>
</div>

---

## ✨ Overview

The ESP32-P4 handles the display, audio and camera processing. An onboard ESP32-C6 provides wireless connectivity over SDIO. This repository includes ESP-IDF projects, Arduino sketches, factory source and tested recovery images.

| Feature | Device / interface |
| --- | --- |
| Main processor | ESP32-P4NRW32, high-performance dual-core plus low-power single-core RISC-V |
| Memory | 32 MB in-package PSRAM and 16 MB external NOR flash |
| Wireless | ESP32-C6FH8 over SDIO, providing 2.4 GHz Wi-Fi 6 and Bluetooth 5 LE |
| Display | 3.5-inch 320 × 480 IPS LCD using the ST7796 controller over SPI |
| Touch | FT6336 capacitive touch controller over I2C |
| Camera | 5 MP OV5647 camera over MIPI-CSI |
| Audio | ES8311 codec, onboard microphone, and 8 Ω / 2 W speaker |
| Power | AXP2101 power management and a 3.7 V lithium battery connector |
| Storage | MicroSD card slot using SDIO 3.0 |
| USB | USB-UART Type-C and USB 2.0 High-Speed OTG Type-C |
| Board definition | `waveshare/waveshare_boards` 0.3.9 |

## 📦 Quick Start

1. Check the [silicon revision](docs/revisions.md). Standard example packages target rev3.x. For rev1.x, build from source with the matching profile.
2. Choose a matching `*-combined.zip` from the [release page](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/releases/latest). If no package matches, open an example below.
3. Extract the package, run `python -m pip install esptool` and connect the board with a USB data cable.
4. Replace `<PORT>` with the serial port and run `flash_combined.bat <PORT>` or `./flash_combined.sh <PORT>` as described in the package. Reset the board.

To restore the factory demo, download the `FactoryOnly` image from [`firmware`](firmware/) for your product version. Use `20261119` for V1.3 and `20261105` for V3.2.

## 🧪 Examples

### ESP-IDF

| Example | Main feature |
| --- | --- |
| [01_HowToCreateProject](examples/esp-idf/01_HowToCreateProject/) | Minimal project |
| [02_HelloWorld](examples/esp-idf/02_HelloWorld/) | Chip information and restart |
| [03_i2c_tools](examples/esp-idf/03_i2c_tools/) | Interactive I2C console |
| [04_wifistation](examples/esp-idf/04_wifistation/) | Hosted Wi-Fi station |
| [05_sdmmc](examples/esp-idf/05_sdmmc/) | SDMMC file operations |
| [06_I2SCodec](examples/esp-idf/06_I2SCodec/) | ES8311 playback and microphone echo |
| [07_Displaycolorbar](examples/esp-idf/07_Displaycolorbar/) | SPI color bars |
| [08_lvgl_demo_v9](examples/esp-idf/08_lvgl_demo_v9/) | LVGL 9 benchmark |
| [09_video_lcd_display](examples/esp-idf/09_video_lcd_display/) | Live camera preview |
| [10_mp4_player](examples/esp-idf/10_mp4_player/) | SD card video player |
| [11_esp_brookesia_phone](examples/esp-idf/11_esp_brookesia_phone/) | ESP-Brookesia phone interface |
| [12_esp32-p4-eye](examples/esp-idf/12_esp32-p4-eye/) | Camera, album, recording and on-device detection |

### Arduino

| Example | Main feature |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/) | Color and text test |
| [02_AsciiTable](examples/arduino/examples/02_AsciiTable/) | ASCII character grid |
| [03_Drawing_board](examples/arduino/examples/03_Drawing_board/) | Touch drawing board |
| [04_LVGLV9_Arduino](examples/arduino/examples/04_LVGLV9_Arduino/) | LVGL 9 widgets |
| [05_GFX_ESPWiFiAnalyzer](examples/arduino/examples/05_GFX_ESPWiFiAnalyzer/) | Wi-Fi channel analyzer |
| [06_Camera_Preview](examples/arduino/examples/06_Camera_Preview/) | OV5647 preview |
| [07_Camera_ISP_Tuning](examples/arduino/examples/07_Camera_ISP_Tuning/) | Interactive ISP tuning |
| [08_SD_Card](examples/arduino/examples/08_SD_Card/) | MicroSD read and write |
| [09_Audio_Playback](examples/arduino/examples/09_Audio_Playback/) | ES8311 melody playback |
| [10_Mic_Record](examples/arduino/examples/10_Mic_Record/) | Microphone sample levels |

## 🛠️ Development Environment

| Framework | Version | Examples |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 12 |
| Arduino-ESP32 | `3.3.11` | 10 |

See the [ESP-IDF](examples/esp-idf/) and [Arduino](examples/arduino/) setup guides. The [factory project](examples/factory/) also uses ESP-IDF v6.1.1.

## 📚 Resources

- [Schematic](hardware/schematic/ESP32-P4-WIFI6-Touch-LCD-3.5-schematic.pdf)
- [Product page](https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-3.5.htm)
- [Wiki](https://docs.waveshare.com/ESP32-P4-WIFI6-Touch-LCD-3.5)

## 🤝 Support

- Example or repository problem: [open an issue](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/issues/new/choose).
- Product usage, hardware or order questions: [Waveshare support](https://service.waveshare.com/).

## 📄 License

Apache License 2.0. See [LICENSE](LICENSE).

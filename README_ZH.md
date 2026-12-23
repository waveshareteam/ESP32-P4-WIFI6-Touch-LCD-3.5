<div align="center">
  <h1>ESP32-P4-WIFI6-Touch-LCD-3.5</h1>
  <p><strong>ESP32-P4 开发板，配备 3.5 英寸 320 × 480 SPI 触摸屏</strong></p>
  <p><a href="README.md">English</a> | <strong>简体中文</strong></p>
  <p>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/actions/workflows/build.yml"><img alt="构建" src="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/actions/workflows/build.yml/badge.svg"></a>
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/releases/latest"><img alt="最新版本" src="https://img.shields.io/github/v/release/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5"></a>
    <a href="LICENSE"><img alt="许可证" src="https://img.shields.io/github/license/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5"></a>
  </p>
  <p>
    <a href="https://www.waveshare.net/shop/ESP32-P4-WIFI6-Touch-LCD-3.5.htm">🛒 产品</a> &middot;
    <a href="https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/releases/latest">📦 固件</a> &middot;
    <a href="examples/esp-idf/">🧩 ESP-IDF</a> &middot;
    <a href="examples/arduino/examples/">🔧 Arduino</a> &middot;
    <a href="https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-3.5/">📖 文档</a>
  </p>
  <p><img src="docs/images/esp32-p4-wifi6-touch-lcd-3.5.jpg" alt="ESP32-P4-WIFI6-Touch-LCD-3.5 开发板" width="500"></p>
</div>

---

## ✨ 概述

ESP32-P4 负责显示、音视频处理和端侧视觉，板载 ESP32-C6 通过 SDIO 提供无线连接。本仓库提供 ESP-IDF 与 Arduino 示例、出厂工程和已实测的恢复镜像。

| 功能 | 器件 / 接口 |
| --- | --- |
| 主处理器 | ESP32-P4NRW32，高性能双核加低功耗单核 RISC-V |
| 存储 | 32 MB 叠封 PSRAM 和 16 MB 外置 NOR Flash |
| 无线连接 | ESP32-C6FH8，通过 SDIO 提供 2.4 GHz Wi-Fi 6 和 Bluetooth 5 LE |
| 显示屏 | 3.5 英寸 320 × 480 IPS LCD，使用 ST7796 控制器和 SPI 接口 |
| 触摸 | FT6336 电容触摸控制器，通过 I2C 通信 |
| 摄像头 | 500 万像素 OV5647，通过 MIPI-CSI 通信 |
| 音频 | ES8311 编解码器、板载麦克风和 8 Ω / 2 W 扬声器 |
| 电源 | AXP2101 电源管理和 3.7 V 锂电池接口 |
| 存储卡 | MicroSD 卡槽，使用 SDIO 3.0 |
| USB | USB-UART Type-C 和 USB 2.0 High-Speed OTG Type-C |
| 板卡定义 | `waveshare/waveshare_boards` 0.3.9 |

## 📦 快速开始

1. 先核对[芯片版本](docs/revisions_ZH.md)。普通示例包面向 rev3.x，rev1.x 请按版本说明从源码构建。
2. 在[发布页](https://github.com/waveshareteam/ESP32-P4-WIFI6-Touch-LCD-3.5/releases/latest)选择对应的 `*-combined.zip`。如无匹配的包，请使用下方的示例源码。
3. 解压，运行 `python -m pip install esptool`，用 USB 数据线连接开发板。
4. 按包内说明将 `<PORT>` 换成实际串口，运行 `flash_combined.bat <PORT>` 或 `./flash_combined.sh <PORT>`，完成后复位。

恢复出厂演示时，请在 [`firmware`](firmware/) 目录按产品版本选择带 `FactoryOnly` 的文件。V1.3 对应 `20261119`，V3.2 对应 `20261105`。

## 🧪 示例

### ESP-IDF

| 示例 | 主要功能 |
| --- | --- |
| [01_HowToCreateProject](examples/esp-idf/01_HowToCreateProject/README_ZH.md) | 最小工程 |
| [02_HelloWorld](examples/esp-idf/02_HelloWorld/README_ZH.md) | 芯片信息与倒计时重启 |
| [03_i2c_tools](examples/esp-idf/03_i2c_tools/README_ZH.md) | 交互式 I2C 工具 |
| [04_wifistation](examples/esp-idf/04_wifistation/README_ZH.md) | 通过 ESP32-C6 连接 Wi-Fi |
| [05_sdmmc](examples/esp-idf/05_sdmmc/README_ZH.md) | SDMMC 文件读写 |
| [06_I2SCodec](examples/esp-idf/06_I2SCodec/README_ZH.md) | ES8311 播放与麦克风回声 |
| [07_Displaycolorbar](examples/esp-idf/07_Displaycolorbar/README_ZH.md) | SPI 彩条显示 |
| [08_lvgl_demo_v9](examples/esp-idf/08_lvgl_demo_v9/README_ZH.md) | LVGL 9 性能测试 |
| [09_video_lcd_display](examples/esp-idf/09_video_lcd_display/README_ZH.md) | 摄像头实时预览 |
| [10_mp4_player](examples/esp-idf/10_mp4_player/README_ZH.md) | SD 卡视频播放 |
| [11_esp_brookesia_phone](examples/esp-idf/11_esp_brookesia_phone/README_ZH.md) | ESP-Brookesia 手机界面 |
| [12_esp32-p4-eye](examples/esp-idf/12_esp32-p4-eye/README_ZH.md) | 拍照、录像、相册与端侧检测 |

### Arduino

| 示例 | 主要功能 |
| --- | --- |
| [01_HelloWorld](examples/arduino/examples/01_HelloWorld/README_ZH.md) | 颜色与文字测试 |
| [02_AsciiTable](examples/arduino/examples/02_AsciiTable/README_ZH.md) | ASCII 字符表 |
| [03_Drawing_board](examples/arduino/examples/03_Drawing_board/README_ZH.md) | 触摸绘图板 |
| [04_LVGLV9_Arduino](examples/arduino/examples/04_LVGLV9_Arduino/README_ZH.md) | LVGL 9 控件 |
| [05_GFX_ESPWiFiAnalyzer](examples/arduino/examples/05_GFX_ESPWiFiAnalyzer/README_ZH.md) | Wi-Fi 信道分析 |
| [06_Camera_Preview](examples/arduino/examples/06_Camera_Preview/README_ZH.md) | OV5647 预览 |
| [07_Camera_ISP_Tuning](examples/arduino/examples/07_Camera_ISP_Tuning/README_ZH.md) | 交互式 ISP 调参 |
| [08_SD_Card](examples/arduino/examples/08_SD_Card/README_ZH.md) | MicroSD 读写 |
| [09_Audio_Playback](examples/arduino/examples/09_Audio_Playback/README_ZH.md) | ES8311 旋律播放 |
| [10_Mic_Record](examples/arduino/examples/10_Mic_Record/README_ZH.md) | 麦克风采样与电平 |

## 🛠️ 开发环境

| 开发框架 | 版本 | 示例数 |
| --- | --- | ---: |
| ESP-IDF | `v6.1.1` | 12 |
| Arduino-ESP32 | `3.3.11` | 10 |

构建步骤见 [ESP-IDF](examples/esp-idf/README_ZH.md) 和 [Arduino](examples/arduino/README_ZH.md)。[出厂工程](examples/factory/README_ZH.md) 同样使用 ESP-IDF v6.1.1。

## 📚 资料

- [原理图](hardware/schematic/ESP32-P4-WIFI6-Touch-LCD-3.5-schematic.pdf)
- [产品页](https://www.waveshare.com/esp32-p4-wifi6-touch-lcd-3.5.htm)
- [Wiki](https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-3.5/)

## 🤝 支持

- 产品使用、硬件或订单问题，[微雪技术支持](https://docs.waveshare.net/ESP32-P4-WIFI6-Touch-LCD-3.5/Technical-Support/)。

## 📄 许可证

Apache License 2.0，详见 [LICENSE](LICENSE)。

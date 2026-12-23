# 10_mp4_player

[English](README.md) | [简体中文](README_ZH.md)

## 功能

播放 MP4 或 AVI 文件中的 JPEG 或 MJPEG 视频，并通过 ES8311 输出支持的音轨。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。请准备已备份的 microSD 卡。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。请先确认[芯片版本](../../../docs/revisions_ZH.md)。将[示例视频](https://dl.espressif.com/AE/esp-dev-kits/test_video.mp4)复制到存储卡根目录。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

屏幕播放 `/sdcard/test_video.mp4`，音频初始化失败时继续静音播放。

## 常见问题

请核对视频编码和 `Product LCD Media Player Configuration` 中的文件名。挂载失败时不会自动格式化存储卡。

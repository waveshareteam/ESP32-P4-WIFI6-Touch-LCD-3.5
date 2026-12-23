# 11_esp_brookesia_phone

[English](README.md) | [简体中文](README_ZH.md)

## 功能

使用 320 × 480 样式表运行 ESP-Brookesia Phone 和本地 SquareLine 应用。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。请先确认[芯片版本](../../../docs/revisions_ZH.md)。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

在触摸屏上打开时钟、天气、闹钟等界面。

## 常见问题

这是本地界面演示，默认不启动网络、通话或音频服务。

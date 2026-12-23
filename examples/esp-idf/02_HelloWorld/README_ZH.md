# 02_HelloWorld

[English](README.md) | [简体中文](README_ZH.md)

## 功能

读取芯片信息、Flash 容量和最小可用堆内存。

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

串口打印 `Hello world!` 和芯片信息，随后倒计时重启。

## 常见问题

程序会主动调用 `esp_restart()`。

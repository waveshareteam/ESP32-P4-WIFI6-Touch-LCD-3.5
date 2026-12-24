# 07_Displaycolorbar

[English](README.md) | [简体中文](README_ZH.md)

## 功能

初始化 SPI 屏幕并绘制八条竖向 RGB565 色带。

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

背光点亮，屏幕显示静止的彩条图案。

## 常见问题

绘图程序只执行一次，复位即可重画。

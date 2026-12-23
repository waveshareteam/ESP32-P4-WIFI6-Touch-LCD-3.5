# 12_esp32-p4-eye

[English](README.md) | [简体中文](README_ZH.md)

## 功能

集成 LVGL 9 相机预览、间隔拍照、录像、相册、USB 存储及人脸或行人检测。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。请接好 OV5647 摄像头。请准备已备份的 microSD 卡。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。请先确认[芯片版本](../../../docs/revisions_ZH.md)。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

启动后显示主菜单。单击确认、双击向下、三击向上，长按返回菜单。

## 常见问题

请在启动前插卡，关机后再拔卡。程序在启动时挂载存储卡，不检测物理拔卡。

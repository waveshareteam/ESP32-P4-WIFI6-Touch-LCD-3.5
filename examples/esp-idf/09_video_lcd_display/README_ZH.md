# 09_video_lcd_display

[English](README.md) | [简体中文](README_ZH.md)

## 功能

采集 OV5647 图像，通过 PPA 裁剪缩放，再经 SPI 分条输出 RGB565 像素。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。请接好 OV5647 摄像头。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。请先确认[芯片版本](../../../docs/revisions_ZH.md)。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

320 × 480 屏幕显示经过镜像处理的实时预览。

## 常见问题

传感器初始化失败时，检查 OV5647 连接和所选图像格式。

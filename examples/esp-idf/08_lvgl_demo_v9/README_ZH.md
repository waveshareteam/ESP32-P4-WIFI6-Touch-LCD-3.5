# 08_lvgl_demo_v9

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在 ST7796 触摸屏上运行 LVGL 9 性能测试。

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

屏幕依次显示不同的动画测试场景。

## 常见问题

默认入口是 `lv_demo_benchmark()`，控件和音乐演示调用已注释。

# 01_HowToCreateProject

[English](README.md) | [简体中文](README_ZH.md)

## 功能

提供一个以空函数 `app_main` 为入口的最小 ESP-IDF 工程。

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

串口输出启动日志，主任务随后返回。

## 常见问题

要查看自己的输出，请在 `main/main.c` 中添加代码。

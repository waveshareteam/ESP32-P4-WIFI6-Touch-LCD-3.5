# 03_i2c_tools

[English](README.md) | [简体中文](README_ZH.md)

## 功能

启动 I2C 控制台，支持扫描设备、读写寄存器和批量读取。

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

在 `i2c-tools>` 输入 `i2cdetect` 查看应答地址，输入 `help` 查看命令格式。

## 常见问题

初始总线使用端口 0，内部上拉关闭。执行 `i2cset` 前请确认目标寄存器的用途。

# 04_wifistation

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 ESP-Hosted 和板载 ESP32-C6 连接无线接入点。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。准备 2.4 GHz 接入点。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。请先确认[芯片版本](../../../docs/revisions_ZH.md)。在 `Example Configuration` 中填写网络名称和密码。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## 预期现象

串口显示获取的 IP 地址，或在重试结束后报告连接失败。

## 常见问题

检查网络凭据以及 C6 固件与主机 ESP-Hosted 协议的兼容性。

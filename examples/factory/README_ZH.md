# ESP-Brookesia 出厂演示

[English](README.md) | [简体中文](README_ZH.md)

## 功能

在 LVGL 9 上运行 Brookesia 桌面、多媒体应用、相机、设置和小智助手。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。请接好 OV5647 摄像头。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。请先确认[芯片版本](../../docs/revisions_ZH.md)。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

启动后显示应用桌面。媒体路径、激活方法和分区信息见[应用指南](GUIDE_ZH.md)。

## 常见问题

模型、分区或 SPIFFS 资源变更后需完整烧录。恢复实测镜像时请参阅[固件说明](../../firmware/README_ZH.md)。

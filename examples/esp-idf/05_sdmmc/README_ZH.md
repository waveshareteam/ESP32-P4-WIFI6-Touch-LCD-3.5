# 05_sdmmc

[English](README.md) | [简体中文](README_ZH.md)

## 功能

挂载 microSD 卡，写入 `hello.txt`，改名为 `foo.txt` 并创建 `nihao.txt`。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。请准备已备份的 microSD 卡。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。请先确认[芯片版本](../../../docs/revisions_ZH.md)。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## 预期现象

串口输出卡信息和文件内容，随后提示已卸载。

## 常见问题

**请先备份存储卡。** 默认配置会在挂载失败时格式化卡，测试还会覆盖同名文件。

# 06_I2SCodec

[English](README.md) | [简体中文](README_ZH.md)

## 功能

以 16 kHz、16 位双声道 I2S 和 384 倍采样率的主时钟驱动 ES8311。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。

## 怎么运行

激活 ESP-IDF v6.1.1，在本目录执行以下命令。请先确认[芯片版本](../../../docs/revisions_ZH.md)。可在 `Example Configuration` 中选择 `music` 或 `echo`。

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## 预期现象

音乐模式循环播放内置的 `canon.pcm`，回声模式把麦克风输入送到扬声器。

## 常见问题

使用回声模式时请先调低音量，避免啸叫。

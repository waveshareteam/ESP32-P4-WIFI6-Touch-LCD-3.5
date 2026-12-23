# 03_i2c_tools

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Opens an I2C console with scan, register read, write and dump commands.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 and check the [silicon revision](../../../docs/revisions.md). Run these commands in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

At `i2c-tools>`, enter `i2cdetect` to list responding addresses or `help` for command syntax.

## Troubleshooting

The initial bus uses port 0 with internal pull-ups disabled. Check the device register map before using `i2cset`.

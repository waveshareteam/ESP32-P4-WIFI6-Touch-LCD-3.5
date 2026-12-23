# 01_HowToCreateProject

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Provides a minimal ESP-IDF application with an empty `app_main`.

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

The boot log appears and the main task returns.

## Troubleshooting

Add your code to `main/main.c` to produce application output.

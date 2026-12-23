# 02_HelloWorld

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Reports the processor, flash size and minimum free heap.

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

The serial monitor prints `Hello world!` and a countdown before each restart.

## Troubleshooting

Repeated restarts are intentional.

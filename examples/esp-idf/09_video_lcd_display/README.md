# 09_video_lcd_display

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Captures OV5647 frames, crops and scales them with the PPA, then streams RGB565 strips over SPI.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Connect the OV5647 camera.

## How to Run

Activate ESP-IDF v6.1.1 and check the [silicon revision](../../../docs/revisions.md). Run these commands in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

A mirrored live preview fills the 320 × 480 screen.

## Troubleshooting

If the sensor fails to initialize, check the OV5647 connection and the selected camera format.

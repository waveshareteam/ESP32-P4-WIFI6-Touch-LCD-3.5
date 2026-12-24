# 12_esp32-p4-eye

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Combines LVGL 9 with camera preview, interval photography, video recording, an album, USB storage and face or pedestrian detection.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Connect the OV5647 camera. Use a backed-up microSD card.

## How to Run

Activate ESP-IDF v6.1.1 and check the [silicon revision](../../../docs/revisions.md). Run these commands in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The main menu opens. Use single, double and triple clicks for OK, down and up, or hold the button for the menu.

## Troubleshooting

Insert the card before startup and power down before removing it. The application mounts at startup without physical card detection.

# ESP-Brookesia factory demo

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Runs the Brookesia launcher, media apps, camera, settings and Xiaozhi assistant on LVGL 9.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Connect the OV5647 camera.

## How to Run

Activate ESP-IDF v6.1.1 and check the [silicon revision](../../docs/revisions.md). Run these commands in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The launcher opens. See the [application guide](GUIDE.md) for media paths, activation and partition details.

## Troubleshooting

Use a full flash after changing models, partitions or SPIFFS assets. To restore a tested image, follow the [firmware guide](../../firmware/).

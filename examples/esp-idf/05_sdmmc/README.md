# 05_sdmmc

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Mounts a microSD card, writes `hello.txt`, renames it to `foo.txt` and creates `nihao.txt`.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Use a backed-up microSD card.

## How to Run

Activate ESP-IDF v6.1.1 and check the [silicon revision](../../../docs/revisions.md). Run these commands in this directory.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The monitor prints the card information and file contents, then reports that the card was unmounted.

## Troubleshooting

**Back up the card first.** The default configuration formats it if mounting fails and overwrites the test files.

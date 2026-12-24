# 10_mp4_player

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Plays JPEG or MJPEG video from MP4 or AVI files and sends supported audio to the ES8311.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Use a backed-up microSD card.

## How to Run

Activate ESP-IDF v6.1.1 and check the [silicon revision](../../../docs/revisions.md). Run these commands in this directory. Copy the [sample video](https://dl.espressif.com/AE/esp-dev-kits/test_video.mp4) to the card root.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py build flash monitor
```

## Expected Result

The display shows video from `/sdcard/test_video.mp4`. Playback continues silently if audio initialization fails.

## Troubleshooting

Check the video codec and the file name under `Product LCD Media Player Configuration`. The card is not formatted automatically.

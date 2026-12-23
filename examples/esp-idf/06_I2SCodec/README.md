# 06_I2SCodec

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Drives the ES8311 at 16 kHz with 16-bit stereo I2S and a 384 fs master clock.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable.

## How to Run

Activate ESP-IDF v6.1.1 and check the [silicon revision](../../../docs/revisions.md). Run these commands in this directory. Choose `music` or `echo` under `Example Configuration`.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## Expected Result

Music mode loops the bundled `canon.pcm`. Echo mode routes microphone input to the speaker.

## Troubleshooting

Start with low volume to avoid feedback in echo mode.

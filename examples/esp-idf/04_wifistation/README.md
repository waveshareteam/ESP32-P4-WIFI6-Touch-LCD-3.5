# 04_wifistation

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Connects to an access point through the onboard ESP32-C6 using ESP-Hosted.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Use a 2.4 GHz access point.

## How to Run

Activate ESP-IDF v6.1.1 and check the [silicon revision](../../../docs/revisions.md). Run these commands in this directory. Set the SSID and password under `Example Configuration`.

```bash
python -m pip install --upgrade esp-bmgr-assist
idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5
idf.py set-target esp32p4
idf.py menuconfig
idf.py build flash monitor
```

## Expected Result

The monitor reports an IP address or a connection failure after retries.

## Troubleshooting

Check the network credentials and that the C6 firmware supports the selected ESP-Hosted protocol.

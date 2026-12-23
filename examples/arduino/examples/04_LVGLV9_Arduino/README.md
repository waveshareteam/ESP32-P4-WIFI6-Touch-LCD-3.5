# 04_LVGLV9_Arduino

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Runs the LVGL 9 widgets demo with a polling touch input.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable.

## How to Run

Follow the [board setup](../../README.md) to install the bundled libraries and select ESP32P4 Dev Module. Open `04_LVGLV9_Arduino.ino` and upload.

## Expected Result

Widgets appear on the display and respond to touch.

## Troubleshooting

Keep the bundled `lv_conf.h` next to the `lvgl` library and enable PSRAM.

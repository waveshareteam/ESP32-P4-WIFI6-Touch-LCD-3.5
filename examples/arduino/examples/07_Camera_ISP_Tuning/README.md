# 07_Camera_ISP_Tuning

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Adjusts OV5647 gain, exposure and image orientation over the serial console.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Connect the OV5647 camera.

## How to Run

Follow the [board setup](../../README.md) to install the bundled libraries and select ESP32P4 Dev Module. Open `07_Camera_ISP_Tuning.ino` and upload.

## Expected Result

The live preview and settings overlay update as commands are accepted.

## Troubleshooting

Send `s` at 115200 baud to read the settings. See the sketch header for command ranges.

# 06_Camera_Preview

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Opens the OV5647 through ESP_Video and requests RGB565 frames.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Connect the OV5647 camera.

## How to Run

Follow the [board setup](../../README.md) to install the bundled libraries and select ESP32P4 Dev Module. Open `06_Camera_Preview.ino` and upload.

## Expected Result

The LCD shows the center of the live image.

## Troubleshooting

The sketch requires PSRAM. Check the camera connection if initialization fails.

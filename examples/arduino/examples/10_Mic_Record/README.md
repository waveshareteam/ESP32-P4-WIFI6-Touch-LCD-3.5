# 10_Mic_Record

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Samples the onboard microphone at 16 kHz.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable.

## How to Run

Follow the [board setup](../../README.md) to install the bundled libraries and select ESP32P4 Dev Module. Open `10_Mic_Record.ino` and upload.

## Expected Result

The serial monitor prints peak, RMS and 16 sample values for each 30 ms frame.

## Troubleshooting

Use a serial monitor at 115200 baud. The sketch streams measurements and does not save a recording.

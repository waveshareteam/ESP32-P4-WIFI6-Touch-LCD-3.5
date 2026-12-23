# 05_GFX_ESPWiFiAnalyzer

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Scans nearby Wi-Fi networks and plots channel usage.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable.

## How to Run

Follow the [board setup](../../README.md) to install the bundled libraries and select ESP32P4 Dev Module. Open `05_GFX_ESPWiFiAnalyzer.ino` and upload.

## Expected Result

The LCD shows the scan results or `no networks found`.

## Troubleshooting

The scan depends on the onboard C6 wireless coprocessor.

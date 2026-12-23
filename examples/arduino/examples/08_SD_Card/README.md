# 08_SD_Card

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Uses four-bit SD_MMC to write and read a text file.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable. Use a backed-up microSD card.

## How to Run

Follow the [board setup](../../README.md) to install the bundled libraries and select ESP32P4 Dev Module. Open `08_SD_Card.ino` and upload.

## Expected Result

The monitor shows the contents of `/hello_lcd35.txt` and lists the root directory.

## Troubleshooting

Use a FAT32 card and back up any existing file with the same name.

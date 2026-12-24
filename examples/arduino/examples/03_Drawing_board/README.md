# 03_Drawing_board

[English](README.md) | [简体中文](README_ZH.md)

## What It Does

Polls the touch controller and draws at each contact point.

## Hardware Required

ESP32-P4-WIFI6-Touch-LCD-3.5 development board and USB data cable.

## How to Run

Follow the [board setup](../../README.md) to install the bundled libraries and select ESP32P4 Dev Module. Open `03_Drawing_board.ino` and upload.

## Expected Result

Dragging a finger leaves a blue trace on a white background.

## Troubleshooting

Check the serial log for the detected controller. Drawing is disabled when probing fails.

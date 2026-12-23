# 10_Mic_Record

[English](README.md) | [简体中文](README_ZH.md)

## 功能

以 16 kHz 采集板载麦克风信号。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装随附库并选择 ESP32P4 Dev Module。打开 `10_Mic_Record.ino` 并上传。

## 预期现象

串口每 30 毫秒输出一帧的峰值、均方根和 16 个采样值。

## 常见问题

请将串口设为 115200 波特率。草图输出测量值，不保存录音文件。

# 04_LVGLV9_Arduino

[English](README.md) | [简体中文](README_ZH.md)

## 功能

运行 LVGL 9 控件演示，使用轮询触摸输入。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装随附库并选择 ESP32P4 Dev Module。打开 `04_LVGLV9_Arduino.ino` 并上传。

## 预期现象

屏幕显示可触摸操作的控件。

## 常见问题

将随附的 `lv_conf.h` 放在 `lvgl` 库旁并启用 PSRAM。

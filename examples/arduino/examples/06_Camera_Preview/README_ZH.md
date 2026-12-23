# 06_Camera_Preview

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过 ESP_Video 打开 OV5647 并请求 RGB565 图像。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。请接好 OV5647 摄像头。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装随附库并选择 ESP32P4 Dev Module。打开 `06_Camera_Preview.ino` 并上传。

## 预期现象

屏幕显示实时画面的中央区域。

## 常见问题

草图要求启用 PSRAM，初始化失败时请检查摄像头连接。

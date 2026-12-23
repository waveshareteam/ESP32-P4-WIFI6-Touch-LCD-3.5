# 07_Camera_ISP_Tuning

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过串口调整 OV5647 增益、曝光和图像方向。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。请接好 OV5647 摄像头。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装随附库并选择 ESP32P4 Dev Module。打开 `07_Camera_ISP_Tuning.ino` 并上传。

## 预期现象

指令生效后，实时预览和画面上的参数随之更新。

## 常见问题

在 115200 波特率下发送 `s` 查看设置，参数范围见草图顶部注释。

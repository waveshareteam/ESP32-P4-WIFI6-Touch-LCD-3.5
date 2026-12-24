# 03_Drawing_board

[English](README.md) | [简体中文](README_ZH.md)

## 功能

轮询触摸控制器，在触点位置绘图。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装随附库并选择 ESP32P4 Dev Module。打开 `03_Drawing_board.ino` 并上传。

## 预期现象

手指滑过白色画布时留下蓝色轨迹。

## 常见问题

请在串口查看探测到的控制器，探测失败时无法绘图。

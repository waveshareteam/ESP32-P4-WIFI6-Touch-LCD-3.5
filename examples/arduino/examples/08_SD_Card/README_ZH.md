# 08_SD_Card

[English](README.md) | [简体中文](README_ZH.md)

## 功能

通过四线 SD_MMC 写入并读取文本文件。

## 硬件需求

ESP32-P4-WIFI6-Touch-LCD-3.5 开发板和 USB 数据线。请准备已备份的 microSD 卡。

## 怎么运行

按[开发板设置](../../README_ZH.md)安装随附库并选择 ESP32P4 Dev Module。打开 `08_SD_Card.ino` 并上传。

## 预期现象

串口显示 `/hello_lcd35.txt` 的内容并列出根目录文件。

## 常见问题

请使用 FAT32 存储卡，并备份已有的同名文件。

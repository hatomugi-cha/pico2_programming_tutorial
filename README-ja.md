# Raspberry Pi Pico2 Programming Tutorial

hatomugi-cha

* [English](./README.md)
* [License](./LICENSE.md)


## 概要

このリポジトリにはRaspberry Pi Pico2、主にRISC-Vコア用のFreeRTOSを用いた、プログラミングチュートリアル用プロジェクトが含まれています。

1. `hello_freertos` - UARTに文字列を出力するサンプル。pico-examples\freertos\hello_freertos\のコードをそのまま使用
2. `test_i2c` - SSD1306 128x64 display (I2C接続)に文字列を表示するサンプル

### 使用ライブラリ (`lib/`)

* `FreeRTOS-Kernel/` - FreeRTOS Kernelとそのsubmodules
* `pico-examples/` - Pico Examples
* `pico-ssd1306/` - SSD1306用ライブラリ


## 使い方

1. Clone this repository

      git clone --recursive https://github.com/hatomugi-cha/pico2_programming_tutorial.git

2. Import `hello_freertos` as Raspberry Pi Pico Project
   1. In VSCode, Raspberry Pi Pico Extension left pane
   2. Select "Import Project"
   3. Select "hello_freertos" folder in Location
   4. Click "Show Advanced Options" and select "RISCV.PICO.2.3.1.0" in "Select ARM/RSICV Embedded Toolchain version".
   5. Click "Import"

3. Click "Compile Project", and "Debug Project" for GDB debugging.

## その他

セットアップ等のより詳細を今後追記していく予定です。

* VSCodeの設定
* HWのセットアップ
* RISC-V, FreeRTOSについて等

END

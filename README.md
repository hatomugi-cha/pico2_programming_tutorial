# Raspberry Pi Pico2 Programming Tutorial

hatomugi-cha

* [Japanese](./README-ja.md)
* [License](./LICENSE.md)

## Overview

This repository contains projects for Raspberry Pi Pico2 using FreeRTOS for RISC-V core.

1. `hello_freertos` - print strings on UART which uses the `pico-examples\freertos\hello_freertos\`
2. `test_i2c` - draw strings on SSD1306 128x64 display through I2C

### Libraries (under `lib/`)

* `FreeRTOS-Kernel/` - FreeRTOS Kernel and its submodules
* `pico-examples/` - Pico Examples
* `pico-ssd1306/` - SSD1306 library

## Usage

1. Clone this repository

      git clone --recursive https://github.com/hatomugi-cha/pico2_programming_tutorial.git

2. Import `hello_freertos` as Raspberry Pi Pico Project
   1. In VSCode, Raspberry Pi Pico Extension left pane
   2. Select "Import Project"
   3. Select "hello_freertos" folder in Location
   4. Click "Show Advanced Options" and select "RISCV.PICO.2.3.1.0" in "Select ARM/RSICV Embedded Toolchain version".
   5. Click "Import"

3. Click "Compile Project", and "Debug Project" for GDB debugging.

## Other

More detail steps will be added later including the following:

* VSCode Setup
* HW Setup
* about RISC-V, FreeRTOS

END

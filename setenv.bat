@echo off

set PICO_SDK=%USERPROFILE%\.pico-sdk
set PICO_SDK_PATH=%PICO_SDK%\sdk\2.3.1

if not exist "%PICO_SDK_PATH%" (
   echo.
   echo [ERROR] This bat file expects PICO SDK 2.3.1 - %PICO_SDK_PATH%
   echo Install the Pico SDK or modify this bat file
   exit /b 1
)

set PICO_TOOLCHAIN_PATH=%PICO_SDK%\toolchain\RISCV_PICO_2_3_1_0\bin
set PICO_PLATFORM=rp2350-riscv
set PICO_BOARD=pico2

set PATH=%PICO_TOOLCHAIN_PATH%;%PICO_SDK%\picotool\2.3.1\picotool;%PATH%
set PATH=%PICO_SDK%\cmake\v4.3.4\bin\;%PICO_SDK%\ninja\v1.13.2;%PICO_SDK%\openocd\0.12.0+dev\;%PATH%
set CMAKE_GENERATOR=Ninja

echo.
echo Setup env for PICO SDK 2.3.1 for Pico2 RISC-V

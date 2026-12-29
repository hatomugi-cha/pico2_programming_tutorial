cmake_minimum_required(VERSION 3.13)

set(PICO_BOARD pico2 CACHE STRING "Board type")

set(FREERTOS_KERNEL_PATH "${CMAKE_CURRENT_LIST_DIR}/../lib/FreeRTOS-Kernel")

include("${CMAKE_CURRENT_LIST_DIR}/../lib/pico-examples/pico_sdk_import.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/../lib/pico-examples/freertos/FreeRTOS_Kernel_import.cmake")

project(test_i2c C CXX ASM)

pico_sdk_init()

add_executable(test_i2c
    src/test_i2c.c
    src/task_i2c.c
    src/dev_i2c_disp_ssd1306.c
    ${CMAKE_CURRENT_LIST_DIR}/../lib/pico-ssd1306/ssd1306.c
    )
target_include_directories(test_i2c PRIVATE
    ${CMAKE_CURRENT_LIST_DIR}/../lib/pico-ssd1306
    ${CMAKE_CURRENT_LIST_DIR}/../lib/pico-ssd1306/example

	# for FreeRTOSConfig.h" and FreeRTOSConfig_examples_common.h"
    ${CMAKE_CURRENT_LIST_DIR}/../lib/pico-examples/freertos
    )
target_link_libraries(test_i2c PRIVATE
    pico_async_context_freertos
    FreeRTOS-Kernel-Heap4
    pico_stdlib
    hardware_i2c
    )
pico_add_extra_outputs(test_i2c)

# SPDX-License-Identifier: Apache-2.0

cmake_minimum_required(VERSION 3.20.0)
list(APPEND BOARD_ROOT ${CMAKE_CURRENT_SOURCE_DIR})
set(BOARD esp32c3_devkitm)
set(SHIELD btns)
#set(CONFIG_BUILD_OUTPUT_HEX true)

find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
project(esp32test)
target_compile_options(app PRIVATE -w)

FILE(GLOB app_sources src/*.c)
target_sources(app PRIVATE
        ${app_sources}
)


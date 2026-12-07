cmake_minimum_required(VERSION 3.28.0)

get_filename_component(PROJECT_ROOT "${CMAKE_CURRENT_SOURCE_DIR}/.." ABSOLUTE)
list(APPEND BOARD_ROOT "${PROJECT_ROOT}")
find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
project(stm32f429_zephyr LANGUAGES C)

target_sources(app PRIVATE src/main.c)

if(BOARD STREQUAL "zdyz_f429")
  target_sources(app PRIVATE "${PROJECT_ROOT}/drivers/clock_overdrive.c")
  zephyr_link_libraries(-Wl,--wrap=config_pll_sysclock)
endif()

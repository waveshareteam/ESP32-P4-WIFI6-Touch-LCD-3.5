# The following lines of boilerplate have to be in your project's
# CMakeLists in this exact order for cmake to work correctly
cmake_minimum_required(VERSION 3.16)

add_compile_options(-Wno-maybe-uninitialized)
include("${CMAKE_CURRENT_LIST_DIR}/../config/revision_profiles.cmake")
waveshare_configure_revision_profile("${CMAKE_CURRENT_LIST_DIR}")
list(APPEND EXTRA_COMPONENT_DIRS "${CMAKE_CURRENT_LIST_DIR}/../common/lcd35_gui")
list(APPEND EXTRA_COMPONENT_DIRS "${CMAKE_CURRENT_LIST_DIR}/../common/lcd35")
include($ENV{IDF_PATH}/tools/cmake/project.cmake)
project(video_lcd_display)

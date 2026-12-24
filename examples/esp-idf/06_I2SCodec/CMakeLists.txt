# The following lines of boilerplate have to be in your project's CMakeLists
# in this exact order for cmake to work correctly
cmake_minimum_required(VERSION 3.16)

include("${CMAKE_CURRENT_LIST_DIR}/../config/revision_profiles.cmake")
waveshare_configure_revision_profile("${CMAKE_CURRENT_LIST_DIR}")
include($ENV{IDF_PATH}/tools/cmake/project.cmake)
# Only link the selected board's audio devices. The complete board table
# would also retain the video stack alongside the embedded PCM recording.
set(audio_root "${CMAKE_BINARY_DIR}/audio_board")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
             "${CMAKE_CURRENT_LIST_DIR}/audio_devices.py"
             "${CMAKE_CURRENT_LIST_DIR}/components/gen_bmgr_codes/gen_board_metadata.yaml")
set(audio_component "${audio_root}/components/gen_bmgr_codes")
execute_process(COMMAND "${PYTHON}" "${CMAKE_CURRENT_LIST_DIR}/audio_devices.py" "${audio_root}"
                RESULT_VARIABLE audio_result)
if(NOT audio_result EQUAL 0)
    message(FATAL_ERROR "Run idf.py bmgr -b esp32_p4_wifi6_touch_lcd_3_5 before building")
endif()
idf_build_set_property(EXTRA_COMPONENT_EXCLUDE_DIRS "${CMAKE_CURRENT_LIST_DIR}/components/gen_bmgr_codes" APPEND)
list(APPEND EXTRA_COMPONENT_DIRS "${audio_component}")
list(REMOVE_ITEM SDKCONFIG_DEFAULTS "${CMAKE_CURRENT_LIST_DIR}/components/gen_bmgr_codes/board_manager.defaults")
list(APPEND SDKCONFIG_DEFAULTS "${audio_component}/board_manager.defaults")
set(COMPONENTS main gen_bmgr_codes)

project(i2s-es8311-example)

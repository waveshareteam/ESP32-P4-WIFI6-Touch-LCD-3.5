#pragma once

#include <Arduino.h>
#include <Arduino_GFX_Library.h>

#include "pin_config.h"

namespace lcd35 {

Arduino_GFX *display();
bool display_begin(uint8_t brightness_percent = 100);
void display_brightness(uint8_t brightness_percent);

}  // namespace lcd35

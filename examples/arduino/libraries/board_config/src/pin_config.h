#pragma once

#include <stdint.h>

// Arduino mapping of waveshare/waveshare_boards 0.3.9,
// boards/esp32_p4_wifi6_touch_lcd_3_5. Keep the native SPI, Wire and
// polling drivers. The Arduino camera and touch use port 0.
namespace lcd35 {

inline constexpr int kLcdMosi = 20;
inline constexpr int kLcdClock = 21;
inline constexpr int kLcdChipSelect = 23;
inline constexpr int kLcdDataCommand = 26;
inline constexpr int kLcdReset = 27;
inline constexpr int kLcdBacklight = 28;
inline constexpr int kLcdWidth = 320;
inline constexpr int kLcdHeight = 480;
inline constexpr uint32_t kLcdPixelClockHz = 80000000;

inline constexpr int kI2cSda = 7;
inline constexpr int kI2cScl = 8;

inline constexpr int kSdD0 = 39;
inline constexpr int kSdD1 = 40;
inline constexpr int kSdD2 = 41;
inline constexpr int kSdD3 = 42;
inline constexpr int kSdCommand = 44;
inline constexpr int kSdClock = 43;

inline constexpr int kI2sDataOut = 9;
inline constexpr int kI2sWordSelect = 10;
inline constexpr int kI2sDataIn = 11;
inline constexpr int kI2sBitClock = 12;
inline constexpr int kI2sMasterClock = 13;
inline constexpr int kPowerAmplifier = 53;

inline constexpr uint32_t kBacklightHz = 5000;
inline constexpr uint8_t kBacklightBits = 10;
inline constexpr uint8_t kFt5x06Address = 0x70 >> 1;  // Wire uses 7-bit addresses.

}  // namespace lcd35

#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GameTextInputImeOptions : uint {
    IME_FLAG_NO_PERSONALIZED_LEARNING     = 1u << 24,
    IME_FLAG_NO_FULLSCREEN                = 1u << 25,
    IME_FLAG_NAVIGATE_PREVIOUS            = 1u << 26,
    IME_FLAG_NAVIGATE_NEXT                = 1u << 27,
    IME_FLAG_NO_EXTRACT_UI                = 1u << 28,
    IME_FLAG_NO_ACCESSORY_ACTION          = 1u << 29,
    IME_FLAG_NO_ENTER_ACTION              = 1u << 30,
    IME_FLAG_FORCE_ASCII                  = 1u << 31,
    IME_INTERNAL_FLAG_APP_WINDOW_PORTRAIT = 1u << 0,
    IME_NULL                              = 0,
};

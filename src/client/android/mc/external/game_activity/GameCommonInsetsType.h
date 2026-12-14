#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GameCommonInsetsType : uchar {
    GAMECOMMON_INSETS_TYPE_CAPTION_BAR               = 0,
    GAMECOMMON_INSETS_TYPE_DISPLAY_CUTOUT            = 1,
    GAMECOMMON_INSETS_TYPE_IME                       = 2,
    GAMECOMMON_INSETS_TYPE_MANDATORY_SYSTEM_GESTURES = 3,
    GAMECOMMON_INSETS_TYPE_NAVIGATION_BARS           = 4,
    GAMECOMMON_INSETS_TYPE_STATUS_BARS               = 5,
    GAMECOMMON_INSETS_TYPE_SYSTEM_BARS               = 6,
    GAMECOMMON_INSETS_TYPE_SYSTEM_GESTURES           = 7,
    GAMECOMMON_INSETS_TYPE_TAPABLE_ELEMENT           = 8,
    GAMECOMMON_INSETS_TYPE_WATERFALL                 = 9,
    GAMECOMMON_INSETS_TYPE_COUNT                     = 10,
};

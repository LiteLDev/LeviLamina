#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GameCommonInsetsType : uchar {
    CaptionBar              = 0,
    DisplayCutout           = 1,
    Ime                     = 2,
    MandatorySystemGestures = 3,
    NavigationBars          = 4,
    StatusBars              = 5,
    SystemBars              = 6,
    SystemGestures          = 7,
    TapableElement          = 8,
    Waterfall               = 9,
    Count                   = 10,
};

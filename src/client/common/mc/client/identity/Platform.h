#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class Platform : LL_PLATVAL_SC(uint, int){
    Android_Fire   = 0,
    Android_FireTV = 1,
    Android_Google = 2,
    Android_GearVR = 3,
    iOS            = 4,
    WinPhone       = 5,
    Win10          = 6,
    CommonPreview  = 7,
    Xbox           = 8,
    Switch         = 9,
    Berwick        = 10,
    XboxPreview    = 11,
};

}

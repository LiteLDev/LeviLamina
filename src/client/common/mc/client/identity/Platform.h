#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

enum class Platform : LL_PLATVAL_SC(uint, int){
    AndroidFire   = 0,
    AndroidFireTV = 1,
    AndroidGoogle = 2,
    AndroidGearVR = 3,
    IOS           = 4,
    WinPhone      = 5,
    Win10         = 6,
    CommonPreview = 7,
    Xbox          = 8,
    Switch        = 9,
    Berwick       = 10,
    XboxPreview   = 11,
};

}

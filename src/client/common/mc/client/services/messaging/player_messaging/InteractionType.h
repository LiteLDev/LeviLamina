#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace PlayerMessaging {

enum class InteractionType : LL_PLATVAL_SC(uint, int){
    Click             = 0,
    Dismiss           = 1,
    DeleteMessage     = 2,
    Impression        = 3,
    ControlImpression = 4,
    Submit            = 5,
    SettingsUpdate    = 6,
    ReadAll           = 7,
    DeleteAllRead     = 8,
    Unknown           = 9,
};

}

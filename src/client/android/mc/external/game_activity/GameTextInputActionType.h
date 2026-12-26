#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GameTextInputActionType : uint {
    MaskAction        = 255,
    ActionUnspecified = 0,
    ActionNone        = 1,
    ActionGo          = 2,
    ActionSearch      = 3,
    ActionSend        = 4,
    ActionNext        = 5,
    ActionDone        = 6,
    ActionPrevious    = 7,
};

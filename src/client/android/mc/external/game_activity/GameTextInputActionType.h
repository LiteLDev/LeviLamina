#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GameTextInputActionType : uint {
    IME_MASK_ACTION        = 255,
    IME_ACTION_UNSPECIFIED = 0,
    IME_ACTION_NONE        = 1,
    IME_ACTION_GO          = 2,
    IME_ACTION_SEARCH      = 3,
    IME_ACTION_SEND        = 4,
    IME_ACTION_NEXT        = 5,
    IME_ACTION_DONE        = 6,
    IME_ACTION_PREVIOUS    = 7,
};

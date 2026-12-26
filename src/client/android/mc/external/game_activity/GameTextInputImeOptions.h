#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class GameTextInputImeOptions : uint {
    FlagNoPersonalizedLearning    = 1u << 24,
    FlagNoFullscreen              = 1u << 25,
    FlagNavigatePrevious          = 1u << 26,
    FlagNavigateNext              = 1u << 27,
    FlagNoExtractUi               = 1u << 28,
    FlagNoAccessoryAction         = 1u << 29,
    FlagNoEnterAction             = 1u << 30,
    FlagForceAscii                = 1u << 31,
    InternalFlagAppWindowPortrait = 1u << 0,
    Null                          = 0,
};

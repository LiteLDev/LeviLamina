#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace GTIUtil {

enum class TextShortcut : int {
    None            = 0,
    SelectUp        = 1,
    SelectDown      = 2,
    SelectLeft      = 3,
    SelectRight     = 4,
    SelectAll       = 5,
    SelectWordLeft  = 6,
    SelectWordRight = 7,
    SelectHome      = 8,
    SelectEnd       = 9,
    Cut             = 10,
    Copy            = 11,
    Paste           = 12,
};

}

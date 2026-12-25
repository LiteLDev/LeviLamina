#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class MaterialRequirements : uchar {
    None        = 0,
    AlphaTested = 1 << 0,
    Blended     = 1 << 1,
    Colored     = 1 << 2,
    SingleSided = 1 << 3,
    Count       = 1 << 4,
};

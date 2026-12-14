#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class FilterMode : uint {
    kFilterNone     = 0,
    kFilterLinear   = 1,
    kFilterBilinear = 2,
    kFilterBox      = 3,
};

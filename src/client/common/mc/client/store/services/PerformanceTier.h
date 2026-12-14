#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class PerformanceTier : int {
    None          = 0,
    SunsetTier    = 1,
    SuperLowTier  = 2,
    LowTier       = 3,
    MidTier       = 4,
    HighTier      = 5,
    SuperHighTier = 6,
};

}

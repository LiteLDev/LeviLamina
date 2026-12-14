#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bimg {

struct Orientation {
public:
    // Orientation inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        R0        = 0,
        R90       = 1,
        R180      = 2,
        R270      = 3,
        HFlip     = 4,
        HFlipR90  = 5,
        HFlipR270 = 6,
        VFlip     = 7,
    };
};

} // namespace bimg

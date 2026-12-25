#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace astc_codec {

enum class FootprintType : int {
    k4x4   = 0,
    k5x4   = 1,
    k5x5   = 2,
    k6x5   = 3,
    k6x6   = 4,
    k8x5   = 5,
    k8x6   = 6,
    k10x5  = 7,
    k10x6  = 8,
    k8x8   = 9,
    k10x8  = 10,
    k10x10 = 11,
    k12x10 = 12,
    k12x12 = 13,
    kCount = 14,
};

}

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class ColorWriteMask : LL_PLATVAL_SC(uint, int){
    None  = 0,
    Red   = LL_PLATVAL_SC(1u, 1) << 0,
    Green = LL_PLATVAL_SC(1u, 1) << 1,
    Blue  = LL_PLATVAL_SC(1u, 1) << 2,
    Alpha = LL_PLATVAL_SC(1u, 1) << 3,
    All   = Red | Green | Blue | Alpha,
};

}

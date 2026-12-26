#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class SamplerFilter : LL_PLATVAL_SC(uint, int){
    Point     = 0,
    Linear    = 1,
    Trilinear = 2,
};

}

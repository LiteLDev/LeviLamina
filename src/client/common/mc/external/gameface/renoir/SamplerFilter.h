#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class SamplerFilter : LL_PLATVAL_SC(uint, int){
    SAMF_Point     = 0,
    SAMF_Linear    = 1,
    SAMF_Trilinear = 2,
};

}

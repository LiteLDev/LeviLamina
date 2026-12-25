#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class SamplerAddressing : LL_PLATVAL_SC(uint, int){
    SAMA_Wrap   = 0,
    SAMA_Mirror = 1,
    SAMA_Clamp  = 2,
};

}

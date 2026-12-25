#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::modules::fidelityfx {

enum class FidelityFXPrecision : LL_PLATVAL_SC(uint, int){
    FULL  = 0,
    HALF  = 1,
    Count = 2,
};

}

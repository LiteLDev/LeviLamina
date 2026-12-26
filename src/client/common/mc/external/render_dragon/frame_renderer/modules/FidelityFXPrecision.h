#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::modules::fidelityfx {

enum class FidelityFXPrecision : LL_PLATVAL_SC(uint, int){
    Full  = 0,
    Half  = 1,
    Count = 2,
};

}

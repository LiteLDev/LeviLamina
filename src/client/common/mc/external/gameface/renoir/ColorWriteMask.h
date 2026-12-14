#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class ColorWriteMask : LL_PLATVAL_SC(uint, int){
    CWM_None  = 0,
    CWM_Red   = LL_PLATVAL_SC(1u, 1) << 0,
    CWM_Green = LL_PLATVAL_SC(1u, 1) << 1,
    CWM_Blue  = LL_PLATVAL_SC(1u, 1) << 2,
    CWM_Alpha = LL_PLATVAL_SC(1u, 1) << 3,
    CWM_All   = CWM_Red | CWM_Green | CWM_Blue | CWM_Alpha,
};

}

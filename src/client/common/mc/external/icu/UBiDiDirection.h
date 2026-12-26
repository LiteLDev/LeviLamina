#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class UBiDiDirection : LL_PLATVAL_SC(uint, int){
    Ltr     = 0,
    Rtl     = 1,
    Mixed   = 2,
    Neutral = 3,
};

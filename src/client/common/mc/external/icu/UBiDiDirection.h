#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class UBiDiDirection : LL_PLATVAL_SC(uint, int){
    UBIDI_LTR     = 0,
    UBIDI_RTL     = 1,
    UBIDI_MIXED   = 2,
    UBIDI_NEUTRAL = 3,
};

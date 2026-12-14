#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::Fonts {

enum class LastResortFontMode : LL_PLATVAL_SC(uint, int){
    FM_None            = 0,
    FM_Squares         = 1,
    FM_LatinAndSquares = 2,
};

}

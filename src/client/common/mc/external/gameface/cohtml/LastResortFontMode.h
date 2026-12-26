#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cohtml::Fonts {

enum class LastResortFontMode : LL_PLATVAL_SC(uint, int){
    None            = 0,
    Squares         = 1,
    LatinAndSquares = 2,
};

}

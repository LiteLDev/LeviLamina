#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class VertexType : LL_PLATVAL_SC(uint, int){
    Standard         = 0,
    Slim             = 1,
    SlimInstanceData = 2,
    Glyph            = 3,
    FillPathAtlas    = 4,
    Custom           = 5,
    Count            = 6,
};

}

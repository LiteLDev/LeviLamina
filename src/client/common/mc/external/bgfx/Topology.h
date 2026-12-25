#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct Topology {
public:
    // Topology inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        TriList   = 0,
        TriStrip  = 1,
        LineList  = 2,
        LineStrip = 3,
        PointList = 4,
        Count     = 5,
    };
};

} // namespace bgfx

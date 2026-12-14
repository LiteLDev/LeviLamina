#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct OcclusionQueryResult {
public:
    // OcclusionQueryResult inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Invisible = 0,
        Visible   = 1,
        NoResult  = 2,
        Count     = 3,
    };
};

} // namespace bgfx

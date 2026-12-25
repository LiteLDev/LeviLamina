#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct RenderFlipMode {
public:
    // RenderFlipMode inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Default   = 0,
        FlipAfter = 1,
    };
};

} // namespace bgfx

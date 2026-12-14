#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct Fatal {
public:
    // Fatal inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        DebugCheck            = 0,
        InvalidShader         = 1,
        UnableToInitialize    = 2,
        UnableToCreateTexture = 3,
        DeviceLost            = 4,
        Count                 = 5,
    };
};

} // namespace bgfx

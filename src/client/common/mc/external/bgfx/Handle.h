#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct Handle {
public:
    // Handle inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Shader       = 0,
        Texture      = 1,
        ShaderBuffer = 2,
        Count        = 3,
    };
};

} // namespace bgfx

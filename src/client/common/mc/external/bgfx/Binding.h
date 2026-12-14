#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct Binding {
public:
    // Binding inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        Image                 = 0,
        IndexBuffer           = 1,
        VertexBuffer          = 2,
        Texture               = 3,
        ShaderBuffer          = 4,
        AccelerationStructure = 5,
        RangedTexture         = 6,
        RangedImage           = 7,
        RangedShaderBuffer    = 8,
        SamplerState          = 9,
        Count                 = 10,
    };
};

} // namespace bgfx

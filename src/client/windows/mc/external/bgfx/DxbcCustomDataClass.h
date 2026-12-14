#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct DxbcCustomDataClass {
public:
    // DxbcCustomDataClass inner types define
    enum class Enum : int {
        Comment                         = 0,
        DebugInfo                       = 1,
        Opaque                          = 2,
        ImmConstantBuffer               = 3,
        ShaderMessage                   = 4,
        ClipPlaneConstantMappingsForDx9 = 5,
        Count                           = 6,
    };
};

} // namespace bgfx

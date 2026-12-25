#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct PredefinedUniform {
public:
    // PredefinedUniform inner types define
    enum class Enum : LL_PLATVAL_SC(uint, int){
        ViewRect           = 0,
        ViewTexel          = 1,
        View               = 2,
        InvView            = 3,
        Proj               = 4,
        InvProj            = 5,
        ViewProj           = 6,
        InvViewProj        = 7,
        PrevViewProj       = 8,
        Model              = 9,
        ModelView          = 10,
        ModelViewProj      = 11,
        PrevWorldPosOffset = 12,
        AlphaRef           = 13,
        Count              = 14,
    };
};

} // namespace bgfx

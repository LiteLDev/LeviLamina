#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::materials {

enum class ShaderCodePlatform : uchar {
    Direct3D_SM40 = 0,
    Direct3D_SM50 = 1,
    Direct3D_SM60 = 2,
    Direct3D_SM65 = 3,
    Direct3D_XB1  = 4,
    Direct3D_XBX  = 5,
    GLSL_120      = 6,
    GLSL_430      = 7,
    ESSL_310      = 8,
    ESSL_320      = 9,
    Metal         = 10,
    Vulkan        = 11,
    PSSL          = 12,
    Unknown       = 13,
    Count         = 13,
};

}

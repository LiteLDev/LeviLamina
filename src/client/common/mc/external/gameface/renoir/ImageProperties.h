#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class ImageProperties : LL_PLATVAL_SC(uint, int){
    None                = 0,
    HasMips             = LL_PLATVAL_SC(1u, 1) << 1,
    Premultiplied       = LL_PLATVAL_SC(1u, 1) << 2,
    Dynamic             = LL_PLATVAL_SC(1u, 1) << 3,
    Xbdds               = LL_PLATVAL_SC(1u, 1) << 4,
    FilteringPoint      = LL_PLATVAL_SC(1u, 1) << 5,
    InvertAlpha         = LL_PLATVAL_SC(1u, 1) << 6,
    ClearOnInit         = LL_PLATVAL_SC(1u, 1) << 7,
    IgnoreInStats       = LL_PLATVAL_SC(1u, 1) << 8,
    WillGetTextureBytes = LL_PLATVAL_SC(1u, 1) << 9,
    AssumeAlphaOne      = LL_PLATVAL_SC(1u, 1) << 10,
    LinearColorValues   = LL_PLATVAL_SC(1u, 1) << 11,
    RenderSurface       = LL_PLATVAL_SC(1u, 1) << 12,
    UserRTPixelFormat   = LL_PLATVAL_SC(1u, 1) << 13,
    NeedsDepthStencil   = LL_PLATVAL_SC(1u, 1) << 14,
};

}

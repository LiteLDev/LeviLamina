#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace renoir {

enum class ImageProperties : LL_PLATVAL_SC(uint, int){
    IMP_None                = 0,
    IMP_HasMips             = LL_PLATVAL_SC(1u, 1) << 1,
    IMP_Premultiplied       = LL_PLATVAL_SC(1u, 1) << 2,
    IMP_Dynamic             = LL_PLATVAL_SC(1u, 1) << 3,
    IMP_XBDDS               = LL_PLATVAL_SC(1u, 1) << 4,
    IMP_FilteringPoint      = LL_PLATVAL_SC(1u, 1) << 5,
    IMP_InvertAlpha         = LL_PLATVAL_SC(1u, 1) << 6,
    IMP_ClearOnInit         = LL_PLATVAL_SC(1u, 1) << 7,
    IMP_IgnoreInStats       = LL_PLATVAL_SC(1u, 1) << 8,
    IMP_WillGetTextureBytes = LL_PLATVAL_SC(1u, 1) << 9,
    IMP_AssumeAlphaOne      = LL_PLATVAL_SC(1u, 1) << 10,
    IMP_LinearColorValues   = LL_PLATVAL_SC(1u, 1) << 11,
    IMP_RenderSurface       = LL_PLATVAL_SC(1u, 1) << 12,
    IMP_UserRTPixelFormat   = LL_PLATVAL_SC(1u, 1) << 13,
    IMP_NeedsDepthStencil   = LL_PLATVAL_SC(1u, 1) << 14,
};

}

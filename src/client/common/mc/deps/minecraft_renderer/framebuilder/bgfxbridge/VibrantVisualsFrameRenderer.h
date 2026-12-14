#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder::bgfxbridge {

class VibrantVisualsFrameRenderer : public ::ll::UntypedStorage<8, 8> {
public:
    // VibrantVisualsFrameRenderer inner types declare
    // clang-format off
    struct ShadowMapBaseData;
    struct CascadedShadowMapData;
    struct ShadowMapData;
    // clang-format on

    // VibrantVisualsFrameRenderer inner types define
    struct ShadowMapBaseData {};

    struct CascadedShadowMapData {};

    struct ShadowMapData : public ::ll::UntypedStorage<LL_PLATVAL_SC(2, 8), LL_PLATVAL_SC(290, 296)> {};
};

} // namespace mce::framebuilder::bgfxbridge

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder::bgfxbridge {

struct FullscreenGammaPlan {
public:
    // FullscreenGammaPlan inner types define
    enum class Mode : int {
        Off        = 0,
        SceneOnly  = 1,
        WholeFrame = 2,
    };
};

} // namespace mce::framebuilder::bgfxbridge

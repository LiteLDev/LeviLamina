#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer {

struct DeferredShadingParameters {
public:
    // DeferredShadingParameters inner types define
    enum class DirectionalShadowsMode : int {
        OFF      = 0,
        CASCADED = 1,
    };
};

} // namespace dragon::framerenderer

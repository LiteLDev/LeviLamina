#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer {

struct DeferredShadingParameters {
public:
    // DeferredShadingParameters inner types define
    enum class DirectionalShadowsMode : int {
        Off      = 0,
        Cascaded = 1,
    };
};

} // namespace dragon::framerenderer

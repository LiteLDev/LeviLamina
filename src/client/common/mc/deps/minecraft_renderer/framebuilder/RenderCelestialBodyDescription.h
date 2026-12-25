#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::framebuilder {

struct RenderCelestialBodyDescription {
public:
    // RenderCelestialBodyDescription inner types define
    enum class CelestialBodyType : int {
        Sun      = 0,
        Moon     = 1,
        EndFlash = 2,
    };
};

} // namespace mce::framebuilder

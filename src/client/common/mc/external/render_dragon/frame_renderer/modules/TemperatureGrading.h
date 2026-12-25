#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::framerenderer::modules {

struct TemperatureGrading {
public:
    // TemperatureGrading inner types define
    enum class Type : schar {
        WhiteBalance     = 0,
        ColorTemperature = 1,
    };
};

} // namespace dragon::framerenderer::modules

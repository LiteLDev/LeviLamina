#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_interpolation_type : int {
    Linear      = 0,
    Step        = 1,
    CubicSpline = 2,
    MaxEnum     = 3,
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_light_type : int {
    Invalid     = 0,
    Directional = 1,
    Point       = 2,
    Spot        = 3,
    MaxEnum     = 4,
};

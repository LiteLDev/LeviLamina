#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_animation_path_type : int {
    Invalid     = 0,
    Translation = 1,
    Rotation    = 2,
    Scale       = 3,
    Weights     = 4,
    MaxEnum     = 5,
};

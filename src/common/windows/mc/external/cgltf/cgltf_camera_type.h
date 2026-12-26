#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_camera_type : int {
    Invalid      = 0,
    Perspective  = 1,
    Orthographic = 2,
    MaxEnum      = 3,
};

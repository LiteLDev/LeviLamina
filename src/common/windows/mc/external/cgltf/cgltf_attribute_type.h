#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_attribute_type : int {
    Invalid  = 0,
    Position = 1,
    Normal   = 2,
    Tangent  = 3,
    Texcoord = 4,
    Color    = 5,
    Joints   = 6,
    Weights  = 7,
    Custom   = 8,
    MaxEnum  = 9,
};

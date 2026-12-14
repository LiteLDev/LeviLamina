#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_light_type : int {
    cgltf_light_type_invalid     = 0,
    cgltf_light_type_directional = 1,
    cgltf_light_type_point       = 2,
    cgltf_light_type_spot        = 3,
    cgltf_light_type_max_enum    = 4,
};

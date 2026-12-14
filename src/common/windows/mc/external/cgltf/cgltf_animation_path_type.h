#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_animation_path_type : int {
    cgltf_animation_path_type_invalid     = 0,
    cgltf_animation_path_type_translation = 1,
    cgltf_animation_path_type_rotation    = 2,
    cgltf_animation_path_type_scale       = 3,
    cgltf_animation_path_type_weights     = 4,
    cgltf_animation_path_type_max_enum    = 5,
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_alpha_mode : int {
    cgltf_alpha_mode_opaque   = 0,
    cgltf_alpha_mode_mask     = 1,
    cgltf_alpha_mode_blend    = 2,
    cgltf_alpha_mode_max_enum = 3,
};

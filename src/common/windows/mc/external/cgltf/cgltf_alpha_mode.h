#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_alpha_mode : int {
    Opaque  = 0,
    Mask    = 1,
    Blend   = 2,
    MaxEnum = 3,
};

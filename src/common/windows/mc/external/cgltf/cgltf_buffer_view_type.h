#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_buffer_view_type : int {
    Invalid  = 0,
    Indices  = 1,
    Vertices = 2,
    MaxEnum  = 3,
};

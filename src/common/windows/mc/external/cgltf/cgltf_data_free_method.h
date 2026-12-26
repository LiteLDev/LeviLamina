#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cgltf_data_free_method : int {
    None        = 0,
    FileRelease = 1,
    MemoryFree  = 2,
    MaxEnum     = 3,
};

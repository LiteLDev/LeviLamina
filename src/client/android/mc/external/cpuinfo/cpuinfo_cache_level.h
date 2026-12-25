#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cpuinfo_cache_level : uint {
    cpuinfo_cache_level_1i  = 0,
    cpuinfo_cache_level_1d  = 1,
    cpuinfo_cache_level_2   = 2,
    cpuinfo_cache_level_3   = 3,
    cpuinfo_cache_level_4   = 4,
    cpuinfo_cache_level_max = 5,
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class cpuinfo_cache_level : uint {
    CpuinfoCacheLevel1i = 0,
    CpuinfoCacheLevel1d = 1,
    CpuinfoCacheLevel2  = 2,
    CpuinfoCacheLevel3  = 3,
    CpuinfoCacheLevel4  = 4,
    Max                 = 5,
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

enum class DiskStatus : LL_PLATVAL_AS(uchar, int){
#if !defined(LL_PLAT_S)
    Initialized       = 0,
    LowDiskSpace      = 1,
    OutOfDiskSpace    = 2,
    CriticalDiskError = 3,
#endif
};

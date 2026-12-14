#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EduCloud {

enum class ConflictResolutionStatus : int {
#if !defined(LL_PLAT_S)
    CloudChange = 0,
    LocalChange = 1,
    BothChange  = 2,
    NoChange    = 3,
    Error       = 4,
#endif
};

} // namespace EduCloud

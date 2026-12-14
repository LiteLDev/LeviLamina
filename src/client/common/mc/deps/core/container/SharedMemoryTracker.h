#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Core {

class SharedMemoryTracker {
public:
    // SharedMemoryTracker inner types declare
    // clang-format off
    class SharedMemoryTrackerBase;
    // clang-format on

    // SharedMemoryTracker inner types define
    class SharedMemoryTrackerBase {};

#if defined(LL_PLAT_C)
    template <typename T0>
    class SharedMemoryTrackerImpl {};
#endif
};

} // namespace Core

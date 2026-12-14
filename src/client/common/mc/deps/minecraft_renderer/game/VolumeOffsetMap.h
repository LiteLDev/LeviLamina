#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce {

class VolumeOffsetMap {
public:
    // VolumeOffsetMap inner types declare
    // clang-format off
    struct VolumeEntry;
    // clang-format on

    // VolumeOffsetMap inner types define
    enum class InsertionResult : uchar {
        Inserted = 0,
        Updated  = 1,
        Failed   = 2,
    };

#if defined(LL_PLAT_C)
    struct VolumeEntry
#else
    struct alignas(16) VolumeEntry
#endif
    {
    };
};

} // namespace mce

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Memory {

class IVirtualAllocator {
public:
    // IVirtualAllocator inner types declare
    // clang-format off
    struct ReservationInfo;
#if !defined(LL_PLAT_S)
    struct Flags;
#endif
    // clang-format on

    // IVirtualAllocator inner types define
#if !defined(LL_PLAT_S)
    enum class Protection : int {
        None      = 0,
        Read      = 1,
        ReadWrite = 2,
#if defined(LL_PLAT_C)
        ReadExecute      = 3,
        ReadWriteExecute = 4,
#endif
    };
#endif

    struct ReservationInfo {
    public:
        // member variables
        // NOLINTBEGIN
        void*  mPtr;
        uint64 mReservedSize;
        // NOLINTEND
    };

#if !defined(LL_PLAT_S)
    struct Flags {};
#endif
};

} // namespace Bedrock::Memory

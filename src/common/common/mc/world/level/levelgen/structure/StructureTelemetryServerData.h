#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

class StructureTelemetryServerData {
public:
    // member variables
    // NOLINTBEGIN
    bool       mHasBeenActivatedByRedstone;
    bool       mHasLoadedIntoUnloadedChunks;
    ::BlockPos mLastOffsetWhenLoadingIntoUnloadedChunks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI StructureTelemetryServerData();

    MCNAPI bool hasBeenActivatedByRedstone();

    MCNAPI void setHasBeenActivedByRedstone();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StructureTelemetryServerData() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

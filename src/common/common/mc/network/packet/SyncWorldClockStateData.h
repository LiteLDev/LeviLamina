#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class WorldClock;
// clang-format on

struct SyncWorldClockStateData {
public:
    // member variables
    // NOLINTBEGIN
    uint64 mClockId;
    int    mTime;
    bool   mIsPaused;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SyncWorldClockStateData(::WorldClock const& clock);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SyncWorldClockStateData() = default;

#if !defined(LL_PLAT_A)
    explicit SyncWorldClockStateData(::WorldClock const& clock);
#endif

    SyncWorldClockStateData(uint64, int, bool);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WorldClock const& clock);
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/level/BlockPos.h"

// auto generated forward declare list
// clang-format off
class BlockSourceHandle;
class WeakEntityRef;
// clang-format on

struct TripWireTripEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::shared_ptr<::BlockSourceHandle> const mBlockSourceHandle;
    ::BlockPos const                             mTripWireBlockPos;
    bool const                                   mIsPowered;
    ::std::vector<::WeakEntityRef> const         mSources;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~TripWireTripEvent();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

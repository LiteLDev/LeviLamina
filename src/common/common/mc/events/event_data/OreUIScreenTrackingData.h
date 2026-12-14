#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct OreUIScreenTrackingData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk806269;
    ::ll::UntypedStorage<8, 48>                    mUnk200691;
    ::ll::UntypedStorage<8, 120>                   mUnk49419a;
    ::ll::UntypedStorage<1, 1>                     mUnk311477;
    ::ll::UntypedStorage<8, 8>                     mUnk25f40b;
    ::ll::UntypedStorage<8, 8>                     mUnkb7dba2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~OreUIScreenTrackingData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    OreUIScreenTrackingData& operator=(OreUIScreenTrackingData const&);
    OreUIScreenTrackingData();
#endif

#if !defined(LL_PLAT_S)
    OreUIScreenTrackingData& operator=(OreUIScreenTrackingData const&);
    OreUIScreenTrackingData();
    OreUIScreenTrackingData(OreUIScreenTrackingData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events

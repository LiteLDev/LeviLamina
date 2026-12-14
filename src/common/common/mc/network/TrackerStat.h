#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TrackerStat {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk70f9c2;
    ::ll::UntypedStorage<4, 4>                     mUnk1f0987;
    ::ll::UntypedStorage<4, 4>                     mUnk20e945;
    ::ll::UntypedStorage<4, 4>                     mUnk87b9d0;
    ::ll::UntypedStorage<4, 4>                     mUnk8fefc7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkf138ba;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk988bfe;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~TrackerStat();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TrackerStat& operator=(TrackerStat const&);
    TrackerStat();
    TrackerStat(TrackerStat const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

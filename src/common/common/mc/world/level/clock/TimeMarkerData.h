#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TimeMarkerData {
public:
    // member variables
    // NOLINTBEGIN
    uint64               mId;
    ::std::string        mName;
    int                  mTime;
    ::std::optional<int> mPeriod;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~TimeMarkerData();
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

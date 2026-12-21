#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct SystemTiming {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string              mSystemName;
    uint64                     mEntityCount;
    ::std::chrono::nanoseconds mTime;
    ::ll::UntypedStorage<2, 2> mCategory;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SystemTiming();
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

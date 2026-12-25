#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ReplayStateTrackerDiff {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48> mUnkdbbec1;
    ::ll::UntypedStorage<8, 16> mUnk84ebb2;
    ::ll::UntypedStorage<1, 2>  mUnka1ed47;
    ::ll::UntypedStorage<4, 16> mUnk7a94bd;
    ::ll::UntypedStorage<4, 16> mUnk6d3447;
    ::ll::UntypedStorage<1, 2>  mUnk9ceae7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ReplayStateTrackerDiff& operator=(ReplayStateTrackerDiff const&);
    ReplayStateTrackerDiff();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

class PerfContextTrackerReportLite {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7de3bb;
    ::ll::UntypedStorage<4, 4>                     mUnk9f38db;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~PerfContextTrackerReportLite();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PerfContextTrackerReportLite& operator=(PerfContextTrackerReportLite const&);
    PerfContextTrackerReportLite();
    PerfContextTrackerReportLite(PerfContextTrackerReportLite const&);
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

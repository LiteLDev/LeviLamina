#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ShareToTeams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnkba749a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk8a56b9;
    ::ll::UntypedStorage<1, 1>                     mUnkede9d2;
    ::ll::UntypedStorage<1, 1>                     mUnk8bf7b9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkfcc53d;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ::ShareToTeams& operator=(::ShareToTeams&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ShareToTeams& operator=(ShareToTeams const&);
    ShareToTeams();
#endif

#if defined(LL_PLAT_C)
    ShareToTeams& operator=(ShareToTeams const&);
    ShareToTeams();
    ShareToTeams(ShareToTeams const&);
#endif
    // NOLINTEND
};

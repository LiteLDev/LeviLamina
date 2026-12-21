#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace dragon::platform {

struct ViewStatistics {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc49fc3;
    ::ll::UntypedStorage<2, 2>                     mUnk53e4eb;
    ::ll::UntypedStorage<8, 8>                     mUnkcb9ea3;
    ::ll::UntypedStorage<8, 8>                     mUnkd1d02c;
    ::ll::UntypedStorage<4, 4>                     mUnkf1e515;
    ::ll::UntypedStorage<1, 1>                     mUnk2faee2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ViewStatistics();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    ViewStatistics& operator=(ViewStatistics const&);
    ViewStatistics();
#endif

#if defined(LL_PLAT_C)
    ViewStatistics& operator=(ViewStatistics const&);
    ViewStatistics();
    ViewStatistics(ViewStatistics const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace dragon::platform

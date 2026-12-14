#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackMaps {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk72d73f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk2aeb06;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PackMaps();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackMaps& operator=(PackMaps const&);
    PackMaps();
#endif

#if defined(LL_PLAT_A)
    PackMaps& operator=(PackMaps const&);
    PackMaps();
    PackMaps(PackMaps const&);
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

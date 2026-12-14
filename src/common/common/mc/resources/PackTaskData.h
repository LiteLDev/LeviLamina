#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct PackTaskData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk748016;
    ::ll::UntypedStorage<8, 24> mUnk63a52a;
    ::ll::UntypedStorage<8, 8>  mUnkcf0163;
    ::ll::UntypedStorage<8, 8>  mUnk64691c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~PackTaskData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    PackTaskData& operator=(PackTaskData const&);
    PackTaskData();
#endif

#if defined(LL_PLAT_A)
    PackTaskData& operator=(PackTaskData const&);
    PackTaskData();
    PackTaskData(PackTaskData const&);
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

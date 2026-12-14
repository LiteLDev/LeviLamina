#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct FlyingItemCommand {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mFromContainer;
    int           mFromIndex;
    ::std::string mToContainer;
    int           mToIndex;
    int           mFlyingItemIdAux;
    ::std::string mUserData;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~FlyingItemCommand();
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

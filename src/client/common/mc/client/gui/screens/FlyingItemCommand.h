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
    MCNAPI ~FlyingItemCommand();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

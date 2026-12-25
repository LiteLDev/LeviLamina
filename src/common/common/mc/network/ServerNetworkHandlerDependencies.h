#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerNetworkHandlerDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnk73bacd, mUnkf0d8aa);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnkeace85, mUnk89ccba);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnke72630, mUnk24ef9a);
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 64> LL_PLATVAL_CA(mUnkae90e2, mUnkbfec32);
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServerNetworkHandlerDependencies();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerNetworkHandlerDependencies& operator=(ServerNetworkHandlerDependencies const&);
    ServerNetworkHandlerDependencies();
    ServerNetworkHandlerDependencies(ServerNetworkHandlerDependencies const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

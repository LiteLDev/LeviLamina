#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ServerScriptManagerEvents {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mOnModuleStartupComplete;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mOnWorldInitializeComplete;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mOnPreReload;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ServerScriptManagerEvents();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

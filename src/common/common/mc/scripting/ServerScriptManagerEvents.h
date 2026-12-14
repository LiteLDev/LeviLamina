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
#if defined(LL_PLAT_A)
    MCNAPI ~ServerScriptManagerEvents();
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

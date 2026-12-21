#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ExternalContentManagerProxyCallbacks {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk7ca01d;
    ::ll::UntypedStorage<LL_PLATVAL_SC(16, 8), LL_PLATVAL_SC(48, 64)> mUnk5fb10c;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ExternalContentManagerProxyCallbacks();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ExternalContentManagerProxyCallbacks& operator=(ExternalContentManagerProxyCallbacks const&);
    ExternalContentManagerProxyCallbacks();
    ExternalContentManagerProxyCallbacks(ExternalContentManagerProxyCallbacks const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

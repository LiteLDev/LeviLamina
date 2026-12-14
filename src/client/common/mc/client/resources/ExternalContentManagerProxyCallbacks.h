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
#if defined(LL_PLAT_A)
    MCNAPI ~ExternalContentManagerProxyCallbacks();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    ExternalContentManagerProxyCallbacks& operator=(ExternalContentManagerProxyCallbacks const&);
    ExternalContentManagerProxyCallbacks();
#endif

#if defined(LL_PLAT_A)
    ExternalContentManagerProxyCallbacks& operator=(ExternalContentManagerProxyCallbacks const&);
    ExternalContentManagerProxyCallbacks();
    ExternalContentManagerProxyCallbacks(ExternalContentManagerProxyCallbacks const&);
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

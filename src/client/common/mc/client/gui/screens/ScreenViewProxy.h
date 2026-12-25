#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/ScreenViewProxyCallbacks.h"

class ScreenViewProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::ScreenViewProxyCallbacks const mCallbacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~ScreenViewProxy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScreenViewProxy(::ScreenViewProxyCallbacks const&);

#if defined(LL_PLAT_A)
    ~ScreenViewProxy() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenViewProxy();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

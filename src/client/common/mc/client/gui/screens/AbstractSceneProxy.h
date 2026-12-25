#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/AbstractSceneProxyCallbacks.h"

class AbstractSceneProxy {
public:
    // member variables
    // NOLINTBEGIN
    ::AbstractSceneProxyCallbacks const mCallbacks;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit AbstractSceneProxy(::AbstractSceneProxyCallbacks const& callbacks);

    MCNAPI ~AbstractSceneProxy();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit AbstractSceneProxy(::AbstractSceneProxyCallbacks const& callbacks);

    ~AbstractSceneProxy() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AbstractSceneProxy();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::AbstractSceneProxyCallbacks const& callbacks);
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

class LocalConnectivitySystem {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkb8037f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~LocalConnectivitySystem();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LocalConnectivitySystem& operator=(LocalConnectivitySystem const&);
    LocalConnectivitySystem();
#endif

#if defined(LL_PLAT_A)
    LocalConnectivitySystem& operator=(LocalConnectivitySystem const&);
    LocalConnectivitySystem();
    LocalConnectivitySystem(LocalConnectivitySystem const&);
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

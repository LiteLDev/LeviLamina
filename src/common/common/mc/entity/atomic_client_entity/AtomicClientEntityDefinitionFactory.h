#pragma once

#include "mc/_HeaderOutputPredefine.h"

class AtomicClientEntityDefinitionFactory {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                          mUnk538396;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(272, 256)> mUnk108b13;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI AtomicClientEntityDefinitionFactory();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AtomicClientEntityDefinitionFactory() = default;
#endif

    ~AtomicClientEntityDefinitionFactory() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AtomicClientEntityDefinitionFactory& operator=(AtomicClientEntityDefinitionFactory const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

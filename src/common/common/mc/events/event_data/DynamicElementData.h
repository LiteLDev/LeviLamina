#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct DynamicElementData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkad3abe;
    ::ll::UntypedStorage<4, 4>                     mUnk15339f;
    ::ll::UntypedStorage<4, 8>                     mUnk962a87;
    ::ll::UntypedStorage<4, 8>                     mUnk2a2653;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~DynamicElementData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    DynamicElementData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    DynamicElementData& operator=(DynamicElementData const&);
    DynamicElementData();
#endif

#if defined(LL_PLAT_C)
    DynamicElementData& operator=(DynamicElementData const&);
    DynamicElementData();
    DynamicElementData(DynamicElementData const&);
#endif

#if defined(LL_PLAT_A)
    DynamicElementData& operator=(DynamicElementData const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Social::Events

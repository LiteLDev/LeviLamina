#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social::Events {

struct StaticElementInteractionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1d7b29;
    ::ll::UntypedStorage<4, 4>                     mUnk709673;
    ::ll::UntypedStorage<8, 8>                     mUnkfbb250;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~StaticElementInteractionData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    StaticElementInteractionData& operator=(StaticElementInteractionData const&);
    StaticElementInteractionData();
#endif

#if defined(LL_PLAT_C)
    StaticElementInteractionData& operator=(StaticElementInteractionData const&);
    StaticElementInteractionData();
    StaticElementInteractionData(StaticElementInteractionData const&);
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

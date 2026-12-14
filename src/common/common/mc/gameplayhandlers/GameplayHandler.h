#pragma once

#include "mc/_HeaderOutputPredefine.h"

class GameplayHandler {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~GameplayHandler() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~GameplayHandler();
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

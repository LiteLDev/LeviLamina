#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace RakNet {

class RakThread {
public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static int Create(uint (*start_address)(void*), void* arglist, int priority);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static int Create(void* (*start_address)(void*), void* arglist, int priority);
#endif
    // NOLINTEND
};

} // namespace RakNet

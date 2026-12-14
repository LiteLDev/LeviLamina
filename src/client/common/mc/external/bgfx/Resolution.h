#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

struct Resolution {
public:
    // member variables
    // NOLINTBEGIN
    uint width;
    uint height;
    uint reset;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI Resolution();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    Resolution() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace bgfx

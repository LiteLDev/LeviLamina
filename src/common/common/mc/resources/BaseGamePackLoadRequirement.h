#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
struct PackLoadInfo;
#endif
// clang-format on

class BaseGamePackLoadRequirement {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool satisfied(::PackLoadInfo const& packLoadInfo);
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ItemStack;
struct ItemQueryOptions;
#endif
// clang-format on

class ItemQuery {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool matches(::ItemStack const& item, ::ItemQueryOptions const& options);
#endif
    // NOLINTEND
};

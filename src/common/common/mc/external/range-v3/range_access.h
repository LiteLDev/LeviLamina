#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ranges {

struct range_access {
public:
    // range_access inner types define
#if defined(LL_PLAT_A)
    template <typename T0>
    struct cursor_difference {};

    template <typename T0>
    struct mixin_base_ {};
#endif
};

} // namespace ranges

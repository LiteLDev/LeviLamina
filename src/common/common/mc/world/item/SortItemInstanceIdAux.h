#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class ItemInstance;
#endif
// clang-format on

struct SortItemInstanceIdAux {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI bool operator()(::ItemInstance const& lhs, ::ItemInstance const& rhs) const;
#endif
    // NOLINTEND
};

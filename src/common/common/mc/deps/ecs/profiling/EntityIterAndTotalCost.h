#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ECS::Profiling::Analysis {

struct EntityIterAndTotalCost {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_CA(mUnk6e7689, mUnkce8a83);
    ::ll::UntypedStorage<8, 8>  mUnkdfb1b3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    EntityIterAndTotalCost& operator=(EntityIterAndTotalCost const&);
    EntityIterAndTotalCost();
#endif
    // NOLINTEND
};

} // namespace ECS::Profiling::Analysis

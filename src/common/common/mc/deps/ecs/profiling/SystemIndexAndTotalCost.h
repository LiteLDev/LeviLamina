#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace ECS::Profiling::Analysis {

struct SystemIndexAndTotalCost {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkd949a7;
    ::ll::UntypedStorage<8, 8> mUnkff3f9a;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SystemIndexAndTotalCost& operator=(SystemIndexAndTotalCost const&);
    SystemIndexAndTotalCost();
#endif
    // NOLINTEND
};

} // namespace ECS::Profiling::Analysis

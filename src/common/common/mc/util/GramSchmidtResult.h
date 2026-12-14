#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::MathUtility {

struct GramSchmidtResult {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnk2e69d3;
    ::ll::UntypedStorage<4, 12> mUnk332b37;
    ::ll::UntypedStorage<4, 12> mUnk51734e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GramSchmidtResult& operator=(GramSchmidtResult const&);
    GramSchmidtResult();
#endif
    // NOLINTEND
};

} // namespace mce::MathUtility

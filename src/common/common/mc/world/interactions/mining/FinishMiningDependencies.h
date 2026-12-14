#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Interactions::Mining {

struct FinishMiningDependencies {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3ca27a;
    ::ll::UntypedStorage<8, 8> mUnkc10f49;
    ::ll::UntypedStorage<8, 8> mUnkce0c5e;
    ::ll::UntypedStorage<8, 8> mUnkec4766;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    FinishMiningDependencies& operator=(FinishMiningDependencies const&);
    FinishMiningDependencies();
#endif
    // NOLINTEND
};

} // namespace Interactions::Mining

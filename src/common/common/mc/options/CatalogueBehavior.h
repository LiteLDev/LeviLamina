#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CatalogueBehavior {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnka5bb85;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CatalogueBehavior& operator=(CatalogueBehavior const&);
    CatalogueBehavior();
#endif
    // NOLINTEND
};

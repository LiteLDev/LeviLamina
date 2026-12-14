#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct CRCscan {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkcca244;
    ::ll::UntypedStorage<4, 4> mUnk58669d;
    ::ll::UntypedStorage<4, 4> mUnk4ac8c5;
    ::ll::UntypedStorage<4, 4> mUnkccf29a;
    ::ll::UntypedStorage<4, 4> mUnk7baf59;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    CRCscan& operator=(CRCscan const&);
    CRCscan();
#endif
    // NOLINTEND
};

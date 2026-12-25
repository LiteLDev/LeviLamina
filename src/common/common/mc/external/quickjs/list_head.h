#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct list_head {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkaf100c;
    ::ll::UntypedStorage<8, 8> mUnk51cd39;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    list_head& operator=(list_head const&);
    list_head();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct linkedlist_data_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk79a7f0;
    ::ll::UntypedStorage<8, 8> mUnk882335;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    linkedlist_data_s& operator=(linkedlist_data_s const&);
    linkedlist_data_s();
#endif
    // NOLINTEND
};

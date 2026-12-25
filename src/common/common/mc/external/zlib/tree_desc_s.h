#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct tree_desc_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2bbf34;
    ::ll::UntypedStorage<4, 4> mUnkbb9319;
    ::ll::UntypedStorage<8, 8> mUnk868576;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    tree_desc_s& operator=(tree_desc_s const&);
    tree_desc_s();
#endif
    // NOLINTEND
};

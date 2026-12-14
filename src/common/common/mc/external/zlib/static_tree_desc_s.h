#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct static_tree_desc_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke522f1;
    ::ll::UntypedStorage<8, 8> mUnka08a2c;
    ::ll::UntypedStorage<4, 4> mUnk2e90da;
    ::ll::UntypedStorage<4, 4> mUnkd8567e;
    ::ll::UntypedStorage<4, 4> mUnk61c5ff;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    static_tree_desc_s& operator=(static_tree_desc_s const&);
    static_tree_desc_s();
#endif
    // NOLINTEND
};

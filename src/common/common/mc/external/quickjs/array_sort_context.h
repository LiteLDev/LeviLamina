#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct array_sort_context {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnk857324;
    ::ll::UntypedStorage<4, 4>  mUnk27df46;
    ::ll::UntypedStorage<4, 4>  mUnk8ae6f8;
    ::ll::UntypedStorage<8, 16> mUnk1ff103;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    array_sort_context& operator=(array_sort_context const&);
    array_sort_context();
#endif
    // NOLINTEND
};

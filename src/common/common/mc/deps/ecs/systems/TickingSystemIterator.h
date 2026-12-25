#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct TickingSystemIterator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkfa8d04;
    ::ll::UntypedStorage<8, 16> mUnk52f183;
    ::ll::UntypedStorage<8, 24> mUnkb7ae9d;
    ::ll::UntypedStorage<1, 1>  mUnkf6c4f3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    TickingSystemIterator& operator=(TickingSystemIterator const&);
    TickingSystemIterator();
#endif
    // NOLINTEND
};

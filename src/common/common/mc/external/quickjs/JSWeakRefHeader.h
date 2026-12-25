#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSWeakRefHeader {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnke5994f;
    ::ll::UntypedStorage<4, 4>  mUnk4cc75c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSWeakRefHeader& operator=(JSWeakRefHeader const&);
    JSWeakRefHeader();
#endif
    // NOLINTEND
};

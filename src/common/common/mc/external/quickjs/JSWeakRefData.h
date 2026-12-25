#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSWeakRefData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkc3813c;
    ::ll::UntypedStorage<8, 16> mUnk426ed6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSWeakRefData& operator=(JSWeakRefData const&);
    JSWeakRefData();
#endif
    // NOLINTEND
};

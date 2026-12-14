#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSResolveState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk47b5a0;
    ::ll::UntypedStorage<4, 4> mUnk6775e3;
    ::ll::UntypedStorage<4, 4> mUnkfb35db;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSResolveState& operator=(JSResolveState const&);
    JSResolveState();
#endif
    // NOLINTEND
};

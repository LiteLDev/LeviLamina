#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSDebuggerLocation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk64b1d4;
    ::ll::UntypedStorage<4, 4> mUnk869bc8;
    ::ll::UntypedStorage<4, 4> mUnk7274a6;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSDebuggerLocation& operator=(JSDebuggerLocation const&);
    JSDebuggerLocation();
#endif
    // NOLINTEND
};

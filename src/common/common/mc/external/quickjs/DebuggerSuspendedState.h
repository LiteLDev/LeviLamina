#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DebuggerSuspendedState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnke2904f;
    ::ll::UntypedStorage<8, 16> mUnk88f31d;
    ::ll::UntypedStorage<8, 16> mUnkd7aa06;
    ::ll::UntypedStorage<8, 16> mUnk886da1;
    ::ll::UntypedStorage<8, 8>  mUnk30ddc3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DebuggerSuspendedState& operator=(DebuggerSuspendedState const&);
    DebuggerSuspendedState();
#endif
    // NOLINTEND
};

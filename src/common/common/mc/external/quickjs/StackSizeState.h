#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct StackSizeState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk7b24e2;
    ::ll::UntypedStorage<4, 4> mUnkb06668;
    ::ll::UntypedStorage<8, 8> mUnk52e5d4;
    ::ll::UntypedStorage<8, 8> mUnkfa90ca;
    ::ll::UntypedStorage<8, 8> mUnka55a60;
    ::ll::UntypedStorage<4, 4> mUnk5c99ce;
    ::ll::UntypedStorage<4, 4> mUnk57fd08;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StackSizeState& operator=(StackSizeState const&);
    StackSizeState();
#endif
    // NOLINTEND
};

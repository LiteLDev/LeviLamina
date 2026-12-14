#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct LoopingSoundState {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 12> mUnka768cc;
    ::ll::UntypedStorage<4, 4>  mUnkbdbe48;
    ::ll::UntypedStorage<4, 4>  mUnkbcd8bd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    LoopingSoundState& operator=(LoopingSoundState const&);
    LoopingSoundState();
#endif
    // NOLINTEND
};

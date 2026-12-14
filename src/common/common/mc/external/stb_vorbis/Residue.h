#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct Residue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka1c61c;
    ::ll::UntypedStorage<4, 4> mUnkfbafd9;
    ::ll::UntypedStorage<4, 4> mUnk1730a7;
    ::ll::UntypedStorage<1, 1> mUnk9b5990;
    ::ll::UntypedStorage<1, 1> mUnk6a6b52;
    ::ll::UntypedStorage<8, 8> mUnk6ee6c0;
    ::ll::UntypedStorage<8, 8> mUnkb5e139;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    Residue& operator=(Residue const&);
    Residue();
#endif
    // NOLINTEND
};

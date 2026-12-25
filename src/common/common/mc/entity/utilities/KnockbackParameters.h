#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct KnockbackParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnkffc94d;
    ::ll::UntypedStorage<4, 4> mUnk313f38;
    ::ll::UntypedStorage<4, 4> mUnk6d0466;
    ::ll::UntypedStorage<1, 1> mUnkb2d1c2;
    ::ll::UntypedStorage<1, 1> mUnk7364a0;
    ::ll::UntypedStorage<1, 1> mUnkde7d7d;
    ::ll::UntypedStorage<4, 4> mUnk6543aa;
    ::ll::UntypedStorage<1, 1> mUnkc3a392;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    KnockbackParameters& operator=(KnockbackParameters const&);
    KnockbackParameters();
#endif
    // NOLINTEND
};

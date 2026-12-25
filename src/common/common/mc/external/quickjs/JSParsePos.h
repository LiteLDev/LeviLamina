#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSParsePos {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkbbeeba;
    ::ll::UntypedStorage<4, 4> mUnk6acb73;
    ::ll::UntypedStorage<4, 4> mUnk2a75f7;
    ::ll::UntypedStorage<8, 8> mUnkcdd0ae;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSParsePos& operator=(JSParsePos const&);
    JSParsePos();
#endif
    // NOLINTEND
};

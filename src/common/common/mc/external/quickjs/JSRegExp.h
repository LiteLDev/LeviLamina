#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSRegExp {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3f21d6;
    ::ll::UntypedStorage<8, 8> mUnkb10138;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSRegExp& operator=(JSRegExp const&);
    JSRegExp();
#endif
    // NOLINTEND
};

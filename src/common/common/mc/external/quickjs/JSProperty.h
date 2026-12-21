#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSProperty {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> LL_PLATVAL_CA(mUnk9301a4, mUnkc9fc17);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSProperty& operator=(JSProperty const&);
    JSProperty();
#endif
    // NOLINTEND
};

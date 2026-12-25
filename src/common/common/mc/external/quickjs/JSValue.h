#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSValue {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk420bb0;
    ::ll::UntypedStorage<8, 8> mUnk7e0535;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSValue& operator=(JSValue const&);
    JSValue();
#endif
    // NOLINTEND
};

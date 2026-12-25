#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSClassShortDef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkb0098f;
    ::ll::UntypedStorage<8, 8> mUnk57ea1e;
    ::ll::UntypedStorage<8, 8> mUnkadc2e9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSClassShortDef& operator=(JSClassShortDef const&);
    JSClassShortDef();
#endif
    // NOLINTEND
};

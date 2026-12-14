#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSVarRef {
public:
    // member variables
    // NOLINTBEGIN
    union {
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk92a104;
        struct {
            ::ll::UntypedStorage<4, 4> mUnke7aa8d;
            ::ll::UntypedStorage<1, 1> mUnkab9014;
            ::ll::UntypedStorage<1, 1> mUnkef2317;
        };
    };
    ::ll::UntypedStorage<8, 8> mUnk10c874;
    union {
        ::ll::UntypedStorage<8, 16> mUnka51af7;
        ::ll::UntypedStorage<8, 16> mUnk91d3c8;
    };
    ::ll::UntypedStorage<8, 8> mUnk5638c7;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSVarRef& operator=(JSVarRef const&);
    JSVarRef();
#endif
    // NOLINTEND
};

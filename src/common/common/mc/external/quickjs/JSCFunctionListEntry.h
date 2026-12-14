#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSCFunctionListEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkdc409f;
    ::ll::UntypedStorage<1, 1> mUnk2f4db8;
    ::ll::UntypedStorage<1, 1> mUnkd68416;
    ::ll::UntypedStorage<2, 2> mUnkd85554;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(560, 4896), 16)>
        LL_PLATVAL_CA(LL_PLATVAL_SC(mUnk708603, mUnk708603), mUnk7bb44f);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSCFunctionListEntry& operator=(JSCFunctionListEntry const&);
    JSCFunctionListEntry();
#endif
    // NOLINTEND
};

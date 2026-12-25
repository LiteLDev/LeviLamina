#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSCFunctionDataRecord {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk90f525;
    ::ll::UntypedStorage<1, 1> mUnk72cddc;
    ::ll::UntypedStorage<1, 1> mUnkd6f576;
    ::ll::UntypedStorage<2, 2> mUnkbaac8f;
    alignas(8)::std::byte LL_PLATVAL_CA(mUnke769d4, mUnk5c5713)[];
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSCFunctionDataRecord& operator=(JSCFunctionDataRecord const&);
    JSCFunctionDataRecord();
#endif
    // NOLINTEND
};

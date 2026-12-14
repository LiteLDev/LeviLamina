#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSPromiseData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk8feb7e;
    ::ll::UntypedStorage<8, 32> mUnk6cdc59;
    ::ll::UntypedStorage<4, 4>  mUnk56306a;
    ::ll::UntypedStorage<8, 16> mUnk6f8366;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSPromiseData& operator=(JSPromiseData const&);
    JSPromiseData();
#endif
    // NOLINTEND
};

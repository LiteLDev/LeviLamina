#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSPromiseReactionData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk511e05;
    ::ll::UntypedStorage<8, 32> mUnked4923;
    ::ll::UntypedStorage<8, 16> mUnkfcfdbc;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSPromiseReactionData& operator=(JSPromiseReactionData const&);
    JSPromiseReactionData();
#endif
    // NOLINTEND
};

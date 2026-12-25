#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSAsyncGeneratorRequest {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk3d9556;
    ::ll::UntypedStorage<4, 4>  mUnk595517;
    ::ll::UntypedStorage<8, 16> mUnkbcfc82;
    ::ll::UntypedStorage<8, 16> mUnk6942df;
    ::ll::UntypedStorage<8, 32> mUnk1bd0b0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSAsyncGeneratorRequest& operator=(JSAsyncGeneratorRequest const&);
    JSAsyncGeneratorRequest();
#endif
    // NOLINTEND
};

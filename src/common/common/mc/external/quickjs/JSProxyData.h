#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSProxyData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk8798f7;
    ::ll::UntypedStorage<8, 16> mUnk975ac1;
    ::ll::UntypedStorage<1, 1>  mUnk313a82;
    ::ll::UntypedStorage<1, 1>  mUnkea1803;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSProxyData& operator=(JSProxyData const&);
    JSProxyData();
#endif
    // NOLINTEND
};

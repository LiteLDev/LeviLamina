#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct XAsyncProviderData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk63aa98;
    ::ll::UntypedStorage<8, 8> mUnk5dd2e9;
    ::ll::UntypedStorage<8, 8> mUnkfd85db;
    ::ll::UntypedStorage<8, 8> mUnkfb2604;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    XAsyncProviderData& operator=(XAsyncProviderData const&);
    XAsyncProviderData();
#endif
    // NOLINTEND
};

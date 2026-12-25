#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ProfilerResourceUsage {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk979c63;
    ::ll::UntypedStorage<8, 8> mUnkc322cd;
    ::ll::UntypedStorage<8, 8> mUnk304257;
    ::ll::UntypedStorage<8, 8> mUnka9df1f;
    ::ll::UntypedStorage<8, 8> mUnk838775;
    ::ll::UntypedStorage<8, 8> mUnk165df0;
    ::ll::UntypedStorage<4, 4> mUnk491e98;
    ::ll::UntypedStorage<4, 4> mUnk8d7f9d;
    ::ll::UntypedStorage<4, 4> mUnkcc2a83;
    ::ll::UntypedStorage<1, 1> mUnke9f675;
    ::ll::UntypedStorage<4, 4> mUnka12bf8;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ProfilerResourceUsage& operator=(ProfilerResourceUsage const&);
    ProfilerResourceUsage();
#endif
    // NOLINTEND
};

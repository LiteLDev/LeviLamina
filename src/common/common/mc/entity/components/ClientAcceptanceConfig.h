#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientAcceptanceConfig {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk86c26e;
    ::ll::UntypedStorage<4, 4> mUnkc9f16c;
    ::ll::UntypedStorage<4, 4> mUnk37baa0;
    ::ll::UntypedStorage<4, 4> mUnka7a7d3;
    ::ll::UntypedStorage<4, 4> mUnkcfe714;
    ::ll::UntypedStorage<1, 1> mUnk1d5cbd;
    ::ll::UntypedStorage<1, 1> mUnke3275a;
    ::ll::UntypedStorage<1, 1> mUnk99ad9c;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClientAcceptanceConfig& operator=(ClientAcceptanceConfig const&);
    ClientAcceptanceConfig();
#endif
    // NOLINTEND
};

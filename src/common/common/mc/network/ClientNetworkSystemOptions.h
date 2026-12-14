#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct ClientNetworkSystemOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkb66fa8;
    ::ll::UntypedStorage<8, 8> mUnk8b5b2d;
    ::ll::UntypedStorage<8, 8> mUnk425eac;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ClientNetworkSystemOptions& operator=(ClientNetworkSystemOptions const&);
    ClientNetworkSystemOptions();
#endif
    // NOLINTEND
};

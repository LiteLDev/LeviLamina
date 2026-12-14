#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct buffer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk7eff9c;
    ::ll::UntypedStorage<8, 8> mUnke16f40;
    ::ll::UntypedStorage<8, 8> mUnk867f43;
    ::ll::UntypedStorage<8, 8> mUnk87474a;
    ::ll::UntypedStorage<8, 8> mUnkee47f5;
    ::ll::UntypedStorage<8, 8> mUnkb3b9a9;
    ::ll::UntypedStorage<8, 8> mUnkce6c3c;
    ::ll::UntypedStorage<8, 8> mUnka31921;
    ::ll::UntypedStorage<8, 8> mUnkce58fc;
    ::ll::UntypedStorage<8, 8> mUnk6567b0;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    buffer& operator=(buffer const&);
    buffer();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct StringBuffer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkf8e8d5;
    ::ll::UntypedStorage<8, 8> mUnk172e30;
    ::ll::UntypedStorage<4, 4> mUnk866764;
    ::ll::UntypedStorage<4, 4> mUnk1447c2;
    ::ll::UntypedStorage<4, 4> mUnkeac69e;
    ::ll::UntypedStorage<4, 4> mUnk6fc3ed;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    StringBuffer& operator=(StringBuffer const&);
    StringBuffer();
#endif
    // NOLINTEND
};

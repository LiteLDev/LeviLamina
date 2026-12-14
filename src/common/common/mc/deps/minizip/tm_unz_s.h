#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct tm_unz_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnka771b2;
    ::ll::UntypedStorage<4, 4> mUnk3f825b;
    ::ll::UntypedStorage<4, 4> mUnk73253f;
    ::ll::UntypedStorage<4, 4> mUnkaab82d;
    ::ll::UntypedStorage<4, 4> mUnkd5d050;
    ::ll::UntypedStorage<4, 4> mUnk4a0b56;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    tm_unz_s& operator=(tm_unz_s const&);
    tm_unz_s();
#endif
    // NOLINTEND
};

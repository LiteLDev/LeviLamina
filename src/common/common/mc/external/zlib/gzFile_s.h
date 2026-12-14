#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct gzFile_s {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk27c88f;
    ::ll::UntypedStorage<8, 8> mUnkb46d3a;
    ::ll::UntypedStorage<8, 8> mUnk1cecd2;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    gzFile_s& operator=(gzFile_s const&);
    gzFile_s();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GifImageDesc {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1f780b;
    ::ll::UntypedStorage<4, 4> mUnka946ec;
    ::ll::UntypedStorage<4, 4> mUnk15852b;
    ::ll::UntypedStorage<4, 4> mUnk58c1dd;
    ::ll::UntypedStorage<1, 1> mUnk81c210;
    ::ll::UntypedStorage<8, 8> mUnk7de31f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GifImageDesc& operator=(GifImageDesc const&);
    GifImageDesc();
#endif
    // NOLINTEND
};

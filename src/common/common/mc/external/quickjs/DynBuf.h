#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct DynBuf {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1a2fdf;
    ::ll::UntypedStorage<8, 8> mUnke8a8ad;
    ::ll::UntypedStorage<8, 8> mUnk28d0b8;
    ::ll::UntypedStorage<4, 4> mUnk219820;
    ::ll::UntypedStorage<8, 8> mUnk482f4d;
    ::ll::UntypedStorage<8, 8> mUnk49b59f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DynBuf& operator=(DynBuf const&);
    DynBuf();
#endif
    // NOLINTEND
};

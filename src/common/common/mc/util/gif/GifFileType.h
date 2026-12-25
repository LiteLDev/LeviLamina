#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GifFileType {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkb71d5b;
    ::ll::UntypedStorage<4, 4>  mUnk9efa4f;
    ::ll::UntypedStorage<4, 4>  mUnk446b0b;
    ::ll::UntypedStorage<4, 4>  mUnk2eeb4b;
    ::ll::UntypedStorage<1, 1>  mUnk71a47f;
    ::ll::UntypedStorage<8, 8>  mUnk6e6353;
    ::ll::UntypedStorage<4, 4>  mUnk5a6036;
    ::ll::UntypedStorage<8, 32> mUnkb1d4ff;
    ::ll::UntypedStorage<8, 8>  mUnk19dd66;
    ::ll::UntypedStorage<4, 4>  mUnk3ae1c1;
    ::ll::UntypedStorage<8, 8>  mUnkb89d65;
    ::ll::UntypedStorage<4, 4>  mUnkb1558a;
    ::ll::UntypedStorage<8, 8>  mUnkc220cf;
    ::ll::UntypedStorage<8, 8>  mUnkb27329;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GifFileType& operator=(GifFileType const&);
    GifFileType();
#endif
    // NOLINTEND
};

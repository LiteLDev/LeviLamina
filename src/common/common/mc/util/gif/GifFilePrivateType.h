#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct GifFilePrivateType {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                                     mUnk5b3ff4;
    ::ll::UntypedStorage<4, 4>                                     mUnkba7e47;
    ::ll::UntypedStorage<4, 4>                                     mUnk37b42d;
    ::ll::UntypedStorage<4, 4>                                     mUnkcda416;
    ::ll::UntypedStorage<4, 4>                                     mUnkd04907;
    ::ll::UntypedStorage<4, 4>                                     mUnkb635a9;
    ::ll::UntypedStorage<4, 4>                                     mUnk7a1bbe;
    ::ll::UntypedStorage<4, 4>                                     mUnk3ddf87;
    ::ll::UntypedStorage<4, 4>                                     mUnk8c2361;
    ::ll::UntypedStorage<4, 4>                                     mUnk8dfb5c;
    ::ll::UntypedStorage<4, 4>                                     mUnkb9c200;
    ::ll::UntypedStorage<4, 4>                                     mUnkc5d846;
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnkaa60a7, mUnk755167);
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(4, 8)> LL_PLATVAL_CA(mUnk5665f3, mUnka14b25);
    ::ll::UntypedStorage<8, 8>                                     LL_PLATVAL_CA(mUnk5a671d, mUnke326df);
    ::ll::UntypedStorage<8, 8>                                     mUnk38d39d;
    ::ll::UntypedStorage<8, 8>                                     mUnkb50b02;
    ::ll::UntypedStorage<1, 256>                                   mUnkcb948a;
    ::ll::UntypedStorage<1, 4095>                                  mUnk45ef40;
    ::ll::UntypedStorage<1, 4096>                                  mUnk12db13;
    ::ll::UntypedStorage<4, 16384>                                 mUnkccefba;
    ::ll::UntypedStorage<8, 8>                                     mUnk6c2e64;
    ::ll::UntypedStorage<1, 1>                                     mUnkef4378;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    GifFilePrivateType& operator=(GifFilePrivateType const&);
    GifFilePrivateType();
#endif
    // NOLINTEND
};

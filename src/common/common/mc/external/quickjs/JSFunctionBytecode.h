#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSFunctionBytecode {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka7007d;
    ::ll::UntypedStorage<1, 1>                     mUnk195fbf;
    uchar                                          mUnkfd9b7b : 1;
    uchar                                          mUnkdefa6e : 1;
    uchar                                          mUnke49f5d : 1;
    uchar                                          mUnk323a35 : 1;
    uchar                                          mUnkc9dea5 : 2;
    uchar                                          mUnkb7960d : 1;
    uchar                                          mUnk3f09e0 : 1;
    uchar                                          mUnkf92558 : 1;
    uchar                                          mUnk5558bf : 1;
    uchar                                          mUnk33a11a : 1;
    uchar                                          mUnk2cf365 : 1;
    uchar                                          mUnkeafa0c : 1;
    ::ll::UntypedStorage<8, 8>                     mUnk523a5b;
    ::ll::UntypedStorage<4, 4>                     mUnkf57bb6;
    ::ll::UntypedStorage<4, 4>                     mUnk38dab1;
    ::ll::UntypedStorage<8, 8>                     mUnke2ca80;
    ::ll::UntypedStorage<8, 8>                     mUnk8209fe;
    ::ll::UntypedStorage<2, 2>                     mUnk45800d;
    ::ll::UntypedStorage<2, 2>                     mUnk35db34;
    ::ll::UntypedStorage<2, 2>                     mUnk409bbc;
    ::ll::UntypedStorage<2, 2>                     mUnk4d16de;
    ::ll::UntypedStorage<8, 8>                     mUnk5cdc47;
    ::ll::UntypedStorage<8, 8>                     mUnk87a8a1;
    ::ll::UntypedStorage<4, 4>                     mUnkf84132;
    ::ll::UntypedStorage<4, 4>                     mUnk6be485;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(560, 4896), 40)>
                                LL_PLATVAL_CA(LL_PLATVAL_SC(mUnke6a549, mUnke6a549), mUnk4a2c3d);
    ::ll::UntypedStorage<8, 16> mUnk4ccb52;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSFunctionBytecode& operator=(JSFunctionBytecode const&);
    JSFunctionBytecode();
#endif
    // NOLINTEND
};

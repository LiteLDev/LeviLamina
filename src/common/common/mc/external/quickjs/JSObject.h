#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSObject {
public:
    // member variables
    // NOLINTBEGIN
    union {
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk7a0ce6;
        struct {
            ::ll::UntypedStorage<4, 4> mUnke7d004;
            ::ll::UntypedStorage<1, 1> mUnkb80d03;
            uchar                      mUnk368035 : 1;
            uchar                      mUnk6cf962 : 1;
            uchar                      mUnk63d837 : 1;
            uchar                      mUnkeca979 : 1;
            uchar                      mUnkd9a6e3 : 1;
            uchar                      mUnk93a0c0 : 1;
            uchar                      mUnk95da28 : 1;
            uchar                      mUnkcdc9fb : 1;
            ::ll::UntypedStorage<2, 2> mUnk4bbd4c;
        };
    };
    ::ll::UntypedStorage<4, 4> mUnk762f70;
    ::ll::UntypedStorage<8, 8> mUnkc904cf;
    ::ll::UntypedStorage<8, 8> mUnk4138bd;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(LL_PLATVAL_SC(560, 4896), 24)>
        LL_PLATVAL_CA(LL_PLATVAL_SC(mUnk45a735, mUnk45a735), mUnkd9a44f);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSObject& operator=(JSObject const&);
    JSObject();
#endif
    // NOLINTEND
};

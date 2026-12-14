#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSVarDef {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk1f30e7;
    ::ll::UntypedStorage<4, 4> mUnk5a9ca3;
    ::ll::UntypedStorage<4, 4> mUnkf1db12;
    uchar                      mUnk755772 : 1;
    uchar                      mUnk44fc17 : 1;
    uchar                      mUnk7c3585 : 1;
    uchar                      mUnkd39727 : 1;
    uchar                      mUnkb7391e : 4;
    int                        mUnkec41de : 24;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSVarDef& operator=(JSVarDef const&);
    JSVarDef();
#endif
    // NOLINTEND
};

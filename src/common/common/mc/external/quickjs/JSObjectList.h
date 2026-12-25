#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSObjectList {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2d8f05;
    ::ll::UntypedStorage<4, 4> mUnkbff7cf;
    ::ll::UntypedStorage<4, 4> mUnka52b58;
    ::ll::UntypedStorage<8, 8> mUnk3c6c9d;
    ::ll::UntypedStorage<4, 4> mUnk7aa84e;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSObjectList& operator=(JSObjectList const&);
    JSObjectList();
#endif
    // NOLINTEND
};

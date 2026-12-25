#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct tzhead {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 4>  mUnk2bb73d;
    ::ll::UntypedStorage<1, 1>  mUnk632ea8;
    ::ll::UntypedStorage<1, 15> mUnk48fcae;
    ::ll::UntypedStorage<1, 4>  mUnkd29066;
    ::ll::UntypedStorage<1, 4>  mUnk271eb1;
    ::ll::UntypedStorage<1, 4>  mUnk1944ac;
    ::ll::UntypedStorage<1, 4>  mUnke0810a;
    ::ll::UntypedStorage<1, 4>  mUnkac3ebf;
    ::ll::UntypedStorage<1, 4>  mUnkdca4c5;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    tzhead& operator=(tzhead const&);
    tzhead();
#endif
    // NOLINTEND
};

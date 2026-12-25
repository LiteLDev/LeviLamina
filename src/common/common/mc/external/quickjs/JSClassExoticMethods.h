#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSClassExoticMethods {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk6544ab;
    ::ll::UntypedStorage<8, 8> mUnk8f5eba;
    ::ll::UntypedStorage<8, 8> mUnk1abb60;
    ::ll::UntypedStorage<8, 8> mUnk51d413;
    ::ll::UntypedStorage<8, 8> mUnkb5c624;
    ::ll::UntypedStorage<8, 8> mUnk1efe91;
    ::ll::UntypedStorage<8, 8> mUnkdb95c9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSClassExoticMethods& operator=(JSClassExoticMethods const&);
    JSClassExoticMethods();
#endif
    // NOLINTEND
};

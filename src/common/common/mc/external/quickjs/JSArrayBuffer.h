#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSArrayBuffer {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk7b721b;
    ::ll::UntypedStorage<1, 1>  mUnkd38337;
    ::ll::UntypedStorage<1, 1>  mUnkcb57cb;
    ::ll::UntypedStorage<8, 8>  mUnk5d7bc6;
    ::ll::UntypedStorage<8, 16> mUnk2b45a7;
    ::ll::UntypedStorage<8, 8>  mUnkf8353b;
    ::ll::UntypedStorage<8, 8>  mUnkea4d83;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSArrayBuffer& operator=(JSArrayBuffer const&);
    JSArrayBuffer();
#endif
    // NOLINTEND
};

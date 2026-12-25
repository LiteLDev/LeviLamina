#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSPropertyDescriptor {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnk5b9829;
    ::ll::UntypedStorage<8, 16> mUnkc184d8;
    ::ll::UntypedStorage<8, 16> mUnk40fd1a;
    ::ll::UntypedStorage<8, 16> mUnkcb4b80;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSPropertyDescriptor& operator=(JSPropertyDescriptor const&);
    JSPropertyDescriptor();
#endif
    // NOLINTEND
};

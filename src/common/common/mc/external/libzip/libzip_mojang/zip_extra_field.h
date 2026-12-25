#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_extra_field {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3c857a;
    ::ll::UntypedStorage<4, 4> mUnkc06f38;
    ::ll::UntypedStorage<2, 2> mUnk3a9225;
    ::ll::UntypedStorage<2, 2> mUnk8d6612;
    ::ll::UntypedStorage<8, 8> mUnk8fa718;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_extra_field& operator=(zip_extra_field const&);
    zip_extra_field();
#endif
    // NOLINTEND
};

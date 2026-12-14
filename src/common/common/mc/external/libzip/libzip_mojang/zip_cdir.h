#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_cdir {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1fb00c;
    ::ll::UntypedStorage<8, 8> mUnkba7f26;
    ::ll::UntypedStorage<8, 8> mUnk3ea281;
    ::ll::UntypedStorage<4, 4> mUnk2f9380;
    ::ll::UntypedStorage<4, 4> mUnkea6bd5;
    ::ll::UntypedStorage<8, 8> mUnk7749f9;
    ::ll::UntypedStorage<8, 8> mUnk16ddc0;
    ::ll::UntypedStorage<8, 8> mUnk5a7d04;
    ::ll::UntypedStorage<8, 8> mUnk2078fa;
    ::ll::UntypedStorage<8, 8> mUnkd62eb1;
    ::ll::UntypedStorage<8, 8> mUnkd07409;
    ::ll::UntypedStorage<1, 1> mUnka0b4a3;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_cdir& operator=(zip_cdir const&);
    zip_cdir();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_file_attributes {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3c9f12;
    ::ll::UntypedStorage<1, 1> mUnk2353f8;
    ::ll::UntypedStorage<1, 1> mUnk44823a;
    ::ll::UntypedStorage<1, 1> mUnk334b49;
    ::ll::UntypedStorage<1, 1> mUnk9f4d25;
    ::ll::UntypedStorage<4, 4> mUnkd40fcc;
    ::ll::UntypedStorage<2, 2> mUnk2f58c9;
    ::ll::UntypedStorage<2, 2> mUnkc0bd4d;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_file_attributes& operator=(zip_file_attributes const&);
    zip_file_attributes();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_hash_entry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk1ea272;
    ::ll::UntypedStorage<8, 8> mUnk304047;
    ::ll::UntypedStorage<8, 8> mUnk43f7b3;
    ::ll::UntypedStorage<8, 8> mUnk15ebb9;
    ::ll::UntypedStorage<4, 4> mUnkbd0f5f;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_hash_entry& operator=(zip_hash_entry const&);
    zip_hash_entry();
#endif
    // NOLINTEND
};

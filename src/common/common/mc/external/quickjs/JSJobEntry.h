#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct JSJobEntry {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk5c302e;
    ::ll::UntypedStorage<8, 8>  mUnk64cd4e;
    ::ll::UntypedStorage<8, 8>  mUnk79f7bb;
    ::ll::UntypedStorage<4, 4>  mUnkc1cdae;
    alignas(8)::std::byte LL_PLATVAL_CA(mUnk44ea4a, mUnk419205)[];
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    JSJobEntry& operator=(JSJobEntry const&);
    JSJobEntry();
#endif
    // NOLINTEND
};

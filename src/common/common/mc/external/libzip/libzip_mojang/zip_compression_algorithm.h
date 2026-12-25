#pragma once

#include "mc/_HeaderOutputPredefine.h"

struct zip_compression_algorithm {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk72822a;
    ::ll::UntypedStorage<8, 8> mUnke1d5fc;
    ::ll::UntypedStorage<8, 8> mUnk2976a5;
    ::ll::UntypedStorage<8, 8> mUnk292a6e;
    ::ll::UntypedStorage<1, 1> mUnk9db339;
    ::ll::UntypedStorage<8, 8> mUnk47968c;
    ::ll::UntypedStorage<8, 8> mUnkb149bb;
    ::ll::UntypedStorage<8, 8> mUnkce5518;
    ::ll::UntypedStorage<8, 8> mUnk5c0d9e;
    ::ll::UntypedStorage<8, 8> mUnk4eece9;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    zip_compression_algorithm& operator=(zip_compression_algorithm const&);
    zip_compression_algorithm();
#endif
    // NOLINTEND
};

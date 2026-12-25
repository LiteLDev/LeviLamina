#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct ActiveDirectoryIdentityParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk636a4e;
    ::ll::UntypedStorage<8, 8> mUnk73a2a5;
    ::ll::UntypedStorage<8, 8> mUnkac167f;
    ::ll::UntypedStorage<4, 8> mUnk37a2cd;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ActiveDirectoryIdentityParameters& operator=(ActiveDirectoryIdentityParameters const&);
    ActiveDirectoryIdentityParameters();
#endif
    // NOLINTEND
};

} // namespace Identity

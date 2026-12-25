#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct AuthArgs {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<1, 1>                     mUnk87cb97;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk47d65c;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~AuthArgs();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    AuthArgs& operator=(AuthArgs const&);
    AuthArgs();
    AuthArgs(AuthArgs const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Identity

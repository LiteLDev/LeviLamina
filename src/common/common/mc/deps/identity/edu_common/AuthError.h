#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct AuthError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka078f5;
    ::ll::UntypedStorage<4, 8>                     mUnk5e950f;
    ::ll::UntypedStorage<4, 8>                     mUnk5c5d6d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkc1f1eb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~AuthError();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    AuthError& operator=(AuthError const&);
    AuthError();
#endif

#if !defined(LL_PLAT_S)
    AuthError& operator=(AuthError const&);
    AuthError();
    AuthError(AuthError const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace Identity

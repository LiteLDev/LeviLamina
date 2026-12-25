#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct AuthToken {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk799157;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkff1208;
    ::ll::UntypedStorage<8, 8>                     mUnkde788c;
    ::ll::UntypedStorage<1, 1>                     mUnk467273;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI AuthToken(::Identity::AuthToken const&);
#endif

    MCNAPI ~AuthToken();

#if defined(LL_PLAT_C)
    MCNAPI ::Identity::AuthToken& operator=(::Identity::AuthToken&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AuthToken& operator=(AuthToken const&);
    AuthToken();
#endif

#if defined(LL_PLAT_A)
    AuthToken& operator=(AuthToken const&);
    AuthToken();
    AuthToken(AuthToken const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::Identity::AuthToken const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Identity

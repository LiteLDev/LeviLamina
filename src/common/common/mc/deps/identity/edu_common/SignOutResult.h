#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Identity {

struct SignOutResult {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    ::ll::UntypedStorage<1, 1>                     mUnk846bfc;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbafd22;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~SignOutResult();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    SignOutResult& operator=(SignOutResult const&);
    SignOutResult();
    SignOutResult(SignOutResult const&);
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

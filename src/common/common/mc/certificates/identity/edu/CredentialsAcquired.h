#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace edu::auth {

struct CredentialsAcquired {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                     mUnke1a974;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkee539f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk202dc9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk755369;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb6b285;
    ::ll::UntypedStorage<1, 1>                     mUnkfce1de;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ~CredentialsAcquired();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    CredentialsAcquired& operator=(CredentialsAcquired const&);
    CredentialsAcquired();
#endif

#if !defined(LL_PLAT_S)
    CredentialsAcquired& operator=(CredentialsAcquired const&);
    CredentialsAcquired();
    CredentialsAcquired(CredentialsAcquired const&);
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

} // namespace edu::auth

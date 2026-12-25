#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct SSLIdentityParams {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk1a9b18;
    ::ll::UntypedStorage<8, 8>                     mUnk55c790;
    ::ll::UntypedStorage<8, 8>                     mUnk6a08d2;
    ::ll::UntypedStorage<4, 12>                    mUnk55c896;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~SSLIdentityParams();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SSLIdentityParams& operator=(SSLIdentityParams const&);
    SSLIdentityParams();
    SSLIdentityParams(SSLIdentityParams const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc

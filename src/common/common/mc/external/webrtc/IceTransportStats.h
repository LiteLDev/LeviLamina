#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct IceTransportStats {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24>                    mUnk443cc6;
    ::ll::UntypedStorage<8, 24>                    mUnk6aa17e;
    ::ll::UntypedStorage<4, 4>                     mUnk938c3f;
    ::ll::UntypedStorage<8, 8>                     mUnk52ceb1;
    ::ll::UntypedStorage<8, 8>                     mUnk60625e;
    ::ll::UntypedStorage<8, 8>                     mUnkd72600;
    ::ll::UntypedStorage<8, 8>                     mUnk7f980c;
    ::ll::UntypedStorage<4, 4>                     mUnka92e1d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkce52ad;
    ::ll::UntypedStorage<4, 4>                     mUnk903970;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI IceTransportStats(::webrtc::IceTransportStats const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    IceTransportStats& operator=(IceTransportStats const&);
    IceTransportStats();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::IceTransportStats const&);
#endif
    // NOLINTEND
};

} // namespace webrtc

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpEncodingParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnk4e29a1;
    ::ll::UntypedStorage<8, 32>                    mUnk2de3f0;
    ::ll::UntypedStorage<8, 8>                     mUnkb70894;
    ::ll::UntypedStorage<4, 4>                     mUnkdb566b;
    ::ll::UntypedStorage<4, 8>                     mUnk813baa;
    ::ll::UntypedStorage<4, 8>                     mUnk2feea8;
    ::ll::UntypedStorage<8, 16>                    mUnkeb7618;
    ::ll::UntypedStorage<4, 8>                     mUnkb46351;
    ::ll::UntypedStorage<8, 16>                    mUnk8ec860;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)> mUnka84af5;
    ::ll::UntypedStorage<4, 12>                    mUnk286f8a;
    ::ll::UntypedStorage<1, 1>                     mUnkde5a68;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkb274d3;
    ::ll::UntypedStorage<1, 1>                     mUnkbfe0a3;
    ::ll::UntypedStorage<1, 1>                     mUnke01a31;
    ::ll::UntypedStorage<8, 112>                   mUnk728d44;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpEncodingParameters();

    MCNAPI RtpEncodingParameters(::webrtc::RtpEncodingParameters const& rhs);

    MCNAPI ~RtpEncodingParameters();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::RtpEncodingParameters& operator=(::webrtc::RtpEncodingParameters const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    RtpEncodingParameters& operator=(RtpEncodingParameters const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::RtpEncodingParameters const& rhs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

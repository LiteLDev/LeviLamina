#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk2d3d37;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnka1aa27;
    ::ll::UntypedStorage<8, 24>                    mUnk808f2a;
    ::ll::UntypedStorage<8, 24>                    mUnkfdc863;
    ::ll::UntypedStorage<8, 24>                    mUnk9afed5;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(48, 40)> mUnkbf6610;
    ::ll::UntypedStorage<4, 8>                     mUnk90f26e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpParameters();

    MCNAPI RtpParameters(::webrtc::RtpParameters const& rhs);

    MCNAPI ~RtpParameters();

    MCNAPI ::webrtc::RtpParameters& operator=(::webrtc::RtpParameters const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::RtpParameters const& rhs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

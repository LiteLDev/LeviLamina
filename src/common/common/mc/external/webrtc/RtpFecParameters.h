#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/FecMechanism.h"

namespace webrtc {

struct RtpFecParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnk28506c;
    ::ll::UntypedStorage<4, 4> mUnkeb5fd9;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpFecParameters();

    MCNAPI explicit RtpFecParameters(::webrtc::FecMechanism mechanism);

    MCNAPI RtpFecParameters(::webrtc::FecMechanism mechanism, uint ssrc);

    MCNAPI RtpFecParameters(::webrtc::RtpFecParameters const& rhs);

    MCNAPI ~RtpFecParameters();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpFecParameters() = default;

    explicit RtpFecParameters(::webrtc::FecMechanism mechanism);

    RtpFecParameters(::webrtc::FecMechanism mechanism, uint ssrc);

    RtpFecParameters(::webrtc::RtpFecParameters const& rhs) = default;

    ~RtpFecParameters() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpFecParameters& operator=(RtpFecParameters const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::FecMechanism mechanism);

    MCNAPI void* $constructor(::webrtc::FecMechanism mechanism, uint ssrc);

    MCNAPI void* $constructor(::webrtc::RtpFecParameters const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc

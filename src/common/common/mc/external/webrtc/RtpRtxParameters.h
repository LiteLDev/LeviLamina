#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpRtxParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8> mUnka62ed5;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtpRtxParameters();

    MCNAPI RtpRtxParameters(::webrtc::RtpRtxParameters const& rhs);

    MCNAPI explicit RtpRtxParameters(uint ssrc);

    MCNAPI ~RtpRtxParameters();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpRtxParameters() = default;

    RtpRtxParameters(::webrtc::RtpRtxParameters const& rhs) = default;

    explicit RtpRtxParameters(uint ssrc);

    ~RtpRtxParameters() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpRtxParameters& operator=(RtpRtxParameters const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::RtpRtxParameters const& rhs);

    MCNAPI void* $constructor(uint ssrc);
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

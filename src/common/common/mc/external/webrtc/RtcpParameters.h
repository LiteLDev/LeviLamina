#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtcpParameters {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                     mUnk8c2398;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk776762;
    ::ll::UntypedStorage<1, 1>                     mUnk8e9337;
    ::ll::UntypedStorage<1, 1>                     mUnkb653d3;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtcpParameters();

    MCNAPI RtcpParameters(::webrtc::RtcpParameters const& rhs);

    MCNAPI ~RtcpParameters();
#endif

#if !defined(LL_PLAT_A)
    MCNAPI bool operator==(::webrtc::RtcpParameters const& o) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtcpParameters() = default;

    RtcpParameters(::webrtc::RtcpParameters const& rhs) = default;

    ~RtcpParameters() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcpParameters& operator=(RtcpParameters const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::webrtc::RtcpParameters const& rhs);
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

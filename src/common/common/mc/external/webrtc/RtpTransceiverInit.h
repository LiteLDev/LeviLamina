#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct RtpTransceiverInit {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>  mUnkf307d9;
    ::ll::UntypedStorage<8, 24> mUnkb24751;
    ::ll::UntypedStorage<8, 24> mUnk5d70fb;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpTransceiverInit();

#if defined(LL_PLAT_A)
    MCNAPI RtpTransceiverInit(::webrtc::RtpTransceiverInit const& rhs);
#endif

    MCNAPI ~RtpTransceiverInit();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtpTransceiverInit(::webrtc::RtpTransceiverInit const& rhs) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpTransceiverInit& operator=(RtpTransceiverInit const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::RtpTransceiverInit const& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

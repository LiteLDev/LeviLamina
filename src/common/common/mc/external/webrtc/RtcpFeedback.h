#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RtcpFeedbackMessageType.h"
#include "mc/external/webrtc/RtcpFeedbackType.h"

namespace webrtc {

struct RtcpFeedback {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnk3d13ee;
    ::ll::UntypedStorage<4, 8> mUnkb26b8f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI RtcpFeedback();
#endif

    MCNAPI explicit RtcpFeedback(::webrtc::RtcpFeedbackType type);

    MCNAPI RtcpFeedback(::webrtc::RtcpFeedbackType type, ::webrtc::RtcpFeedbackMessageType message_type);

    MCNAPI RtcpFeedback(::webrtc::RtcpFeedback const& rhs);

    MCNAPI ~RtcpFeedback();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    RtcpFeedback() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtcpFeedback& operator=(RtcpFeedback const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::RtcpFeedbackType type);

    MCNAPI void* $constructor(::webrtc::RtcpFeedbackType type, ::webrtc::RtcpFeedbackMessageType message_type);

    MCNAPI void* $constructor(::webrtc::RtcpFeedback const& rhs);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

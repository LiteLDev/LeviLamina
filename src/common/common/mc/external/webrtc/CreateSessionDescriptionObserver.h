#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RTCError; }
namespace webrtc { class SessionDescriptionInterface; }
// clang-format on

namespace webrtc {

class CreateSessionDescriptionObserver : public ::webrtc::RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnSuccess(::webrtc::SessionDescriptionInterface* description) = 0;

    virtual void OnFailure(::webrtc::RTCError error) = 0;

#if !defined(LL_PLAT_A)
    virtual ~CreateSessionDescriptionObserver() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~CreateSessionDescriptionObserver() /*override*/ = default;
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

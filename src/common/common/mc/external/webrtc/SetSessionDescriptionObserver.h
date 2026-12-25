#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class RTCError; }
#endif
// clang-format on

namespace webrtc {

class SetSessionDescriptionObserver : public ::webrtc::RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void OnSuccess() = 0;

    virtual void OnFailure(::webrtc::RTCError) = 0;

    virtual ~SetSessionDescriptionObserver() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc

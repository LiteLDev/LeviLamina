#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TransformableFrameInterface; }
// clang-format on

namespace webrtc {

class TransformedFrameCallback : public ::webrtc::RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void OnTransformedFrame(::std::unique_ptr<::webrtc::TransformableFrameInterface> frame) = 0;

    virtual void StartShortCircuiting();

#if !defined(LL_PLAT_A)
    virtual ~TransformedFrameCallback() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~TransformedFrameCallback() /*override*/ = default;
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

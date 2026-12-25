#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class TransformableFrameInterface; }
namespace webrtc { class TransformedFrameCallback; }
namespace webrtc { template <typename T0> class scoped_refptr; }
#endif
// clang-format on

namespace webrtc {

class FrameTransformerInterface : public ::webrtc::RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void Transform(::std::unique_ptr<::webrtc::TransformableFrameInterface>) = 0;

    virtual void RegisterTransformedFrameCallback(::webrtc::scoped_refptr<::webrtc::TransformedFrameCallback>);

    virtual void
        RegisterTransformedFrameSinkCallback(::webrtc::scoped_refptr<::webrtc::TransformedFrameCallback>, uint);

    virtual void UnregisterTransformedFrameCallback();

    virtual void UnregisterTransformedFrameSinkCallback(uint);

    virtual ~FrameTransformerInterface() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc

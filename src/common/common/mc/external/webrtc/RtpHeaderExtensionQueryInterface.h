#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { struct RtpHeaderExtensionCapability; }
#endif
// clang-format on

namespace webrtc {

class RtpHeaderExtensionQueryInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtpHeaderExtensionQueryInterface() = default;

    virtual ::std::vector<::webrtc::RtpHeaderExtensionCapability> GetRtpHeaderExtensions() const = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

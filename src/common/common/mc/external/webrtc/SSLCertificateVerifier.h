#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class SSLCertificate; }
#endif
// clang-format on

namespace webrtc {

class SSLCertificateVerifier {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SSLCertificateVerifier() = default;

    virtual bool Verify(::webrtc::SSLCertificate const&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

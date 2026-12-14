#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/SSLProtocolVersion.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class DtlsTransportInternal; }
namespace webrtc { class IceTransportInternal; }
namespace webrtc { struct CryptoOptions; }
#endif
// clang-format on

namespace webrtc {

class DtlsTransportFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DtlsTransportFactory() = default;

    virtual ::std::unique_ptr<::webrtc::DtlsTransportInternal> CreateDtlsTransport(
        ::webrtc::IceTransportInternal*,
        ::webrtc::CryptoOptions const&,
        ::webrtc::SSLProtocolVersion
    ) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

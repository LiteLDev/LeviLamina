#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class KeyParams; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RTCCertificateGeneratorInterface {
public:
    // RTCCertificateGeneratorInterface inner types define
    using Callback = ::absl::AnyInvocable<void(::webrtc::scoped_refptr<::webrtc::RTCCertificate>) &&>;

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RTCCertificateGeneratorInterface() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~RTCCertificateGeneratorInterface();
#endif

    virtual void GenerateCertificateAsync(
        ::webrtc::KeyParams const&                                                       key_params,
        ::std::optional<uint64> const&                                                   expires_ms,
        ::absl::AnyInvocable<void(::webrtc::scoped_refptr<::webrtc::RTCCertificate>) &&> callback
    ) = 0;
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RTCCertificateGeneratorInterface.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class KeyParams; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { class Thread; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RTCCertificateGenerator : public ::webrtc::RTCCertificateGeneratorInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk428fec;
    ::ll::UntypedStorage<8, 8> mUnk22afea;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RTCCertificateGenerator() /*override*/;

    virtual void GenerateCertificateAsync(
        ::webrtc::KeyParams const&                                                       key_params,
        ::std::optional<uint64> const&                                                   expires_ms,
        ::absl::AnyInvocable<void(::webrtc::scoped_refptr<::webrtc::RTCCertificate>) &&> callback
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RTCCertificateGenerator(::webrtc::Thread* signaling_thread, ::webrtc::Thread* worker_thread);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCCertificateGenerator& operator=(RTCCertificateGenerator const&);
    RTCCertificateGenerator();
    RTCCertificateGenerator(RTCCertificateGenerator const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::RTCCertificate>
    GenerateCertificate(::webrtc::KeyParams const& key_params, ::std::optional<uint64> const& expires_ms);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::Thread* signaling_thread, ::webrtc::Thread* worker_thread);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $GenerateCertificateAsync(
        ::webrtc::KeyParams const&                                                       key_params,
        ::std::optional<uint64> const&                                                   expires_ms,
        ::absl::AnyInvocable<void(::webrtc::scoped_refptr<::webrtc::RTCCertificate>) &&> callback
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc

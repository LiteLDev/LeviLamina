#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountedNonVirtual.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { class RTCCertificatePEM; }
#endif
namespace webrtc { class SSLCertChain; }
namespace webrtc { class SSLCertificate; }
namespace webrtc { class SSLIdentity; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RTCCertificate : public ::webrtc::RefCountedNonVirtual<::webrtc::RTCCertificate> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk3c219e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit RTCCertificate(::webrtc::SSLIdentity* identity);
#endif

    MCNAPI ~RTCCertificate();

#if defined(LL_PLAT_A)
    MCNAPI uint64 Expires() const;
#endif

    MCNAPI ::webrtc::SSLCertificate const& GetSSLCertificate() const;

    MCNAPI ::webrtc::SSLCertChain const& GetSSLCertificateChain() const;

#if defined(LL_PLAT_A)
    MCNAPI bool HasExpired(uint64 now) const;

    MCNAPI ::webrtc::RTCCertificatePEM ToPEM() const;

    MCNAPI bool operator!=(::webrtc::RTCCertificate const& certificate) const;

    MCNAPI bool operator==(::webrtc::RTCCertificate const& certificate) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit RTCCertificate(::webrtc::SSLIdentity* identity);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RTCCertificate& operator=(RTCCertificate const&);
    RTCCertificate();
    RTCCertificate(RTCCertificate const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::RTCCertificate>
    Create(::std::unique_ptr<::webrtc::SSLIdentity> identity);

#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::RTCCertificate> FromPEM(::webrtc::RTCCertificatePEM const& pem);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SSLIdentity* identity);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

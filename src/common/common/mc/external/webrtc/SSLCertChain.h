#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SSLCertificate; }
namespace webrtc { struct SSLCertificateStats; }
// clang-format on

namespace webrtc {

class SSLCertChain {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnkb58956;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SSLCertChain(::std::unique_ptr<::webrtc::SSLCertificate> single_cert);

    MCNAPI explicit SSLCertChain(::std::vector<::std::unique_ptr<::webrtc::SSLCertificate>> certs);

#if defined(LL_PLAT_A)
    MCNAPI SSLCertChain(::webrtc::SSLCertChain&& rhs);
#endif

    MCNAPI ~SSLCertChain();

    MCNAPI ::std::unique_ptr<::webrtc::SSLCertChain> Clone() const;

    MCNAPI ::std::unique_ptr<::webrtc::SSLCertificateStats> GetStats() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::SSLCertChain& operator=(::webrtc::SSLCertChain&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SSLCertChain(::webrtc::SSLCertChain const&) = default;

#if !defined(LL_PLAT_A)
    SSLCertChain(::webrtc::SSLCertChain&& rhs) = default;
#endif

    ::webrtc::SSLCertChain& operator=(::webrtc::SSLCertChain const&) = default;

#if !defined(LL_PLAT_A)
    ::webrtc::SSLCertChain& operator=(::webrtc::SSLCertChain&&) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SSLCertChain();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::unique_ptr<::webrtc::SSLCertificate> single_cert);

    MCNAPI void* $constructor(::std::vector<::std::unique_ptr<::webrtc::SSLCertificate>> certs);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::SSLCertChain&& rhs);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

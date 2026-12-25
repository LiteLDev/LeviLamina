#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/DtlsTransportState.h"
#include "mc/external/webrtc/DtlsTransportTlsRole.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class SSLCertChain; }
// clang-format on

namespace webrtc {

class DtlsTransportInformation {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4> mUnkc13012;
    ::ll::UntypedStorage<4, 8> mUnkbbed21;
    ::ll::UntypedStorage<4, 8> mUnk9d749f;
    ::ll::UntypedStorage<4, 8> mUnkd958f5;
    ::ll::UntypedStorage<4, 8> mUnkea65ba;
    ::ll::UntypedStorage<8, 8> mUnkc464b5;
    ::ll::UntypedStorage<4, 8> mUnk4590a1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DtlsTransportInformation();
#endif

    MCNAPI DtlsTransportInformation(::webrtc::DtlsTransportInformation const& c);

    MCNAPI explicit DtlsTransportInformation(::webrtc::DtlsTransportState state);

    MCNAPI DtlsTransportInformation(
        ::webrtc::DtlsTransportState                    state,
        ::std::optional<::webrtc::DtlsTransportTlsRole> role,
        ::std::optional<int>                            tls_version,
        ::std::optional<int>                            ssl_cipher_suite,
        ::std::optional<int>                            srtp_cipher_suite,
        ::std::unique_ptr<::webrtc::SSLCertChain>       remote_ssl_certificates,
        ::std::optional<int>                            ssl_group_id
    );

#if defined(LL_PLAT_A)
    MCNAPI DtlsTransportInformation(
        ::webrtc::DtlsTransportState              state,
        ::std::optional<int>                      tls_version,
        ::std::optional<int>                      ssl_cipher_suite,
        ::std::optional<int>                      srtp_cipher_suite,
        ::std::unique_ptr<::webrtc::SSLCertChain> remote_ssl_certificates
    );
#endif

    MCNAPI ~DtlsTransportInformation();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DtlsTransportInformation& operator=(::webrtc::DtlsTransportInformation const& c);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    DtlsTransportInformation() = default;
#endif

    DtlsTransportInformation(::webrtc::DtlsTransportInformation&&) = default;

#if !defined(LL_PLAT_A)
    DtlsTransportInformation(
        ::webrtc::DtlsTransportState              state,
        ::std::optional<int>                      tls_version,
        ::std::optional<int>                      ssl_cipher_suite,
        ::std::optional<int>                      srtp_cipher_suite,
        ::std::unique_ptr<::webrtc::SSLCertChain> remote_ssl_certificates
    );

    ::webrtc::DtlsTransportInformation& operator=(::webrtc::DtlsTransportInformation const& c) = default;
#endif

    ::webrtc::DtlsTransportInformation& operator=(::webrtc::DtlsTransportInformation&&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif

    MCNAPI void* $constructor(::webrtc::DtlsTransportInformation const& c);

    MCNAPI void* $constructor(::webrtc::DtlsTransportState state);

    MCNAPI void* $constructor(
        ::webrtc::DtlsTransportState                    state,
        ::std::optional<::webrtc::DtlsTransportTlsRole> role,
        ::std::optional<int>                            tls_version,
        ::std::optional<int>                            ssl_cipher_suite,
        ::std::optional<int>                            srtp_cipher_suite,
        ::std::unique_ptr<::webrtc::SSLCertChain>       remote_ssl_certificates,
        ::std::optional<int>                            ssl_group_id
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::webrtc::DtlsTransportState              state,
        ::std::optional<int>                      tls_version,
        ::std::optional<int>                      ssl_cipher_suite,
        ::std::optional<int>                      srtp_cipher_suite,
        ::std::unique_ptr<::webrtc::SSLCertChain> remote_ssl_certificates
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

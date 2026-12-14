#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/OpenSSLCertificate.h"
#include "mc/external/webrtc/SSLIdentity.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class KeyParams; }
namespace webrtc { class OpenSSLKeyPair; }
namespace webrtc { class SSLCertChain; }
namespace webrtc { struct SSLIdentityParams; }
struct ssl_ctx_st;
// clang-format on

namespace webrtc {

class OpenSSLIdentity : public ::webrtc::SSLIdentity {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnkfd825f;
    ::ll::UntypedStorage<8, 8> mUnk612467;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~OpenSSLIdentity() /*override*/;

    virtual ::webrtc::OpenSSLCertificate const& certificate() const /*override*/;

    virtual ::webrtc::SSLCertChain const& cert_chain() const /*override*/;

    virtual ::std::string PrivateKeyToPEMString() const /*override*/;

    virtual ::std::string PublicKeyToPEMString() const /*override*/;

    virtual ::std::unique_ptr<::webrtc::SSLIdentity> CloneInternal() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI OpenSSLIdentity(
        ::std::unique_ptr<::webrtc::OpenSSLKeyPair>     key_pair,
        ::std::unique_ptr<::webrtc::OpenSSLCertificate> certificate
    );

    MCNAPI OpenSSLIdentity(
        ::std::unique_ptr<::webrtc::OpenSSLKeyPair> key_pair,
        ::std::unique_ptr<::webrtc::SSLCertChain>   cert_chain
    );

    MCNAPI bool ConfigureIdentity(::ssl_ctx_st* ctx);

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::webrtc::OpenSSLIdentity const& other) const;

    MCNAPI bool operator==(::webrtc::OpenSSLIdentity const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OpenSSLIdentity(::webrtc::OpenSSLIdentity const&) = default;

    ::webrtc::OpenSSLIdentity& operator=(::webrtc::OpenSSLIdentity const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLIdentity();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::OpenSSLIdentity> CreateForTest(::webrtc::SSLIdentityParams const& params);

    MCNAPI static ::std::unique_ptr<::webrtc::SSLIdentity>
    CreateFromPEMChainStrings(::std::string_view private_key, ::std::string_view certificate_chain);

    MCNAPI static ::std::unique_ptr<::webrtc::SSLIdentity>
    CreateFromPEMStrings(::std::string_view private_key, ::std::string_view certificate);
#endif

    MCNAPI static ::std::unique_ptr<::webrtc::OpenSSLIdentity>
    CreateInternal(::webrtc::SSLIdentityParams const& params);

    MCNAPI static ::std::unique_ptr<::webrtc::OpenSSLIdentity> CreateWithExpiration(
        ::std::string_view         common_name,
        ::webrtc::KeyParams const& key_params,
        int64                      certificate_lifetime
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::webrtc::OpenSSLKeyPair>     key_pair,
        ::std::unique_ptr<::webrtc::OpenSSLCertificate> certificate
    );

    MCNAPI void* $constructor(
        ::std::unique_ptr<::webrtc::OpenSSLKeyPair> key_pair,
        ::std::unique_ptr<::webrtc::SSLCertChain>   cert_chain
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::OpenSSLCertificate const& $certificate() const;

    MCNAPI ::webrtc::SSLCertChain const& $cert_chain() const;

    MCNAPI ::std::string $PrivateKeyToPEMString() const;

    MCNAPI ::std::string $PublicKeyToPEMString() const;

    MCNAPI ::std::unique_ptr<::webrtc::SSLIdentity> $CloneInternal() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc

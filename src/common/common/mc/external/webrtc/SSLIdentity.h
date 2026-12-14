#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/KeyType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class KeyParams; }
namespace webrtc { class SSLCertChain; }
namespace webrtc { class SSLCertificate; }
#if defined(LL_PLAT_A)
namespace webrtc { struct SSLIdentityParams; }
#endif
// clang-format on

namespace webrtc {

class SSLIdentity {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~SSLIdentity();
#endif

#if defined(LL_PLAT_A)
    virtual ~SSLIdentity() = default;
#endif

    virtual ::webrtc::SSLCertificate const& certificate() const = 0;

    virtual ::webrtc::SSLCertChain const& cert_chain() const = 0;

    virtual ::std::string PrivateKeyToPEMString() const = 0;

    virtual ::std::string PublicKeyToPEMString() const = 0;

    virtual ::std::unique_ptr<::webrtc::SSLIdentity> CloneInternal() const = 0;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::unique_ptr<::webrtc::SSLIdentity>
    Create(::std::string_view common_name, ::webrtc::KeyParams const& key_param);

    MCNAPI static ::std::unique_ptr<::webrtc::SSLIdentity>
    Create(::std::string_view common_name, ::webrtc::KeyParams const& key_param, int64 certificate_lifetime);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::SSLIdentity>
    Create(::std::string_view common_name, ::webrtc::KeyType key_type);

    MCNAPI static ::std::unique_ptr<::webrtc::SSLIdentity> CreateForTest(::webrtc::SSLIdentityParams const& params);

    MCNAPI static ::std::unique_ptr<::webrtc::SSLIdentity>
    CreateFromPEMChainStrings(::std::string_view private_key, ::std::string_view certificate_chain);

    MCNAPI static ::std::unique_ptr<::webrtc::SSLIdentity>
    CreateFromPEMStrings(::std::string_view private_key, ::std::string_view certificate);

    MCNAPI static ::std::string DerToPem(::std::string_view pem_type, uchar const* data, uint64 length);

    MCNAPI static bool PemToDer(::std::string_view pem_type, ::std::string_view pem_string, ::std::string* der);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc

namespace webrtc {

// free functions
// NOLINTBEGIN
#if defined(LL_PLAT_A)
MCNAPI bool operator!=(::webrtc::SSLIdentity const& a, ::webrtc::SSLIdentity const& b);

MCNAPI bool operator==(::webrtc::SSLIdentity const& a, ::webrtc::SSLIdentity const& b);
#endif
// NOLINTEND

} // namespace webrtc

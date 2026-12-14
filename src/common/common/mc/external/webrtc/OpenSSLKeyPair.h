#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class KeyParams; }
struct evp_pkey_st;
// clang-format on

namespace webrtc {

class OpenSSLKeyPair : public ::ll::IndirectReturn<OpenSSLKeyPair> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk70af6f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~OpenSSLKeyPair();

#if defined(LL_PLAT_A)
    MCNAPI void AddReference();
#endif

    MCNAPI ::std::unique_ptr<::webrtc::OpenSSLKeyPair> Clone();

    MCNAPI ::std::string PrivateKeyToPEMString() const;

    MCNAPI ::std::string PublicKeyToPEMString() const;

#if defined(LL_PLAT_A)
    MCNAPI bool operator!=(::webrtc::OpenSSLKeyPair const& other) const;

    MCNAPI bool operator==(::webrtc::OpenSSLKeyPair const& other) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    OpenSSLKeyPair(::webrtc::OpenSSLKeyPair const&) = default;

    explicit OpenSSLKeyPair(::evp_pkey_st*);

    ::webrtc::OpenSSLKeyPair& operator=(::webrtc::OpenSSLKeyPair const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    OpenSSLKeyPair();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::std::unique_ptr<::webrtc::OpenSSLKeyPair> FromPrivateKeyPEMString(::std::string_view pem_string);
#endif

    MCNAPI static ::std::unique_ptr<::webrtc::OpenSSLKeyPair> Generate(::webrtc::KeyParams const& key_params);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

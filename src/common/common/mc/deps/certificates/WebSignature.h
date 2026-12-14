#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/asymmetric/system/System.h"

// auto generated forward declare list
// clang-format off
class PrivateKeyManager;
#if defined(LL_PLAT_A)
class WebKey;
#endif
namespace Json { class Value; }
// clang-format on

class WebSignature {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkbfccb3;
    ::ll::UntypedStorage<8, 16>                    mUnk82947e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk63cec7;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk960756;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~WebSignature();

#if defined(LL_PLAT_A)
    MCNAPI ::std::string toDetachedSerialization() const;

    MCNAPI bool verify(::WebKey const& publicKey) const;
#endif

    MCNAPI bool
    verify(::std::string const& publicKey, ::std::optional<::Crypto::Asymmetric::System> expectedSystem) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WebSignature() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebSignature& operator=(WebSignature const&);
    WebSignature(WebSignature const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::WebSignature>
    parseDetached(::std::string const& compactSerialization, ::std::string payload, uint64 maxLength);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::WebSignature>
    sign(::std::string const& payload, ::PrivateKeyManager const& manager);
#endif

    MCNAPI static ::std::optional<::WebSignature>
    sign(::std::string const& payload, ::PrivateKeyManager const& manager, ::Json::Value const& additionalProperties);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

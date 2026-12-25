#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/json/Value.h"

// auto generated inclusion list
#include "mc/deps/crypto/asymmetric/system/System.h"
#include "mc/deps/json/Value.h"

// auto generated forward declare list
// clang-format off
class PrivateKeyManager;
#if defined(LL_PLAT_A)
class WebKey;
#endif
struct CertificateSNIType;
struct PublicKeySignatureType;
// clang-format on

class WebToken {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string mHeader;
    ::Json::Value mHeaderInfo;
    ::std::string mData;
    ::Json::Value mDataInfo;
    ::std::string mSignature;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) WebToken(::WebToken const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~WebToken();

    MCNAPI ::std::string getKeyId() const;

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string getSignerPublicKey() const;
#endif

#if !defined(LL_PLAT_A)
    MCNAPI ::WebToken& operator=(::WebToken const&);

    MCNAPI ::WebToken& operator=(::WebToken&&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string toString() const;

    MCNAPI bool verifyWithExternalKey(::WebKey const& jwk) const;
#endif

    MCNAPI bool verifyWithExternalKey(
        ::std::string const&                          publicKey,
        ::std::optional<::Crypto::Asymmetric::System> expectedSystem
    ) const;

    MCNAPI bool verifyWithIncludedKey(::std::vector<::std::string> const& trustedKeys) const;

#if !defined(LL_PLAT_S)
    MCNAPI WebToken(::WebToken&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WebToken() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    WebToken& operator=(WebToken const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::optional<::WebToken>
    createFromData(::Json::Value const& dataInfo, ::PrivateKeyManager const& manager);

#if !defined(LL_PLAT_S)
    MCNAPI static ::std::optional<::WebToken> createFromData(
        ::Json::Value const&       dataInfo,
        ::PrivateKeyManager const& manager,
        ::Json::Value const&       extraHeaders
    );
#endif

    MCNAPI static ::std::optional<::WebToken> createFromData(
        ::Json::Value const&                                                  dataInfo,
        ::PrivateKeyManager const&                                            manager,
        ::Json::Value const&                                                  extraHeaders,
        ::std::variant<::PublicKeySignatureType, ::CertificateSNIType> const& signatureType
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::optional<::WebToken> parse(::std::string_view token, uint64 maxLength);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::WebToken const&);

#if !defined(LL_PLAT_S)
    MCNAPI void* $constructor(::WebToken&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/crypto/asymmetric/system/System.h"

// auto generated forward declare list
// clang-format off
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Json { class Value; }
// clang-format on

class WebKey {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk24f755;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkd29980;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI WebKey(::WebKey const&);

    MCNAPI ~WebKey();
#endif

    MCNAPI ::Bedrock::Result<::Json::Value> toJson(::std::optional<::std::string> kid) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    WebKey(::Crypto::Asymmetric::System, ::std::string);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    WebKey& operator=(WebKey const&);
    WebKey();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::Result<::WebKey> fromRawPublicKey(::std::string const& publicKey);

    MCNAPI static ::Bedrock::Result<::WebKey> parse(::Json::Value const& jwk);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::WebKey const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

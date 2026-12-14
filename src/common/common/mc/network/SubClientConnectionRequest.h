#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMode.h"
#endif
#include "mc/network/BaseConnectionRequest.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AppPlatform;
#endif
class WebToken;
namespace Json { class Value; }
#if !defined(LL_PLAT_S)
namespace Social { struct Nonce; }
struct ConnectionAuthInfo;
struct ConnectionSkinInfo;
struct SyncedClientOptionsComponent;
#endif
// clang-format on

class SubClientConnectionRequest : public ::BaseConnectionRequest {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SubClientConnectionRequest() /*override*/;

    virtual bool _isAuthTypeWellFormed() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI SubClientConnectionRequest(::SubClientConnectionRequest const& other);
#endif

    MCNAPI SubClientConnectionRequest(::std::optional<::WebToken> rawToken, ::Json::Value const& authentication);

    MCNAPI ::std::string getPrimaryPlayFabId() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    SubClientConnectionRequest(::SubClientConnectionRequest const& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SubClientConnectionRequest& operator=(SubClientConnectionRequest const&);
    SubClientConnectionRequest();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::SubClientConnectionRequest create(
        ::Bedrock::NonOwnerPointer<::AppPlatform> appPlatform,
        ::ConnectionAuthInfo const&               authInfo,
        ::std::string const&                      deviceId,
        ::std::string const&                      selfSignedId,
        uint64                                    clientRandomId,
        ::std::string const&                      platformId,
        ::ConnectionSkinInfo const&               skinInfo,
        ::InputMode                               currentInputMode,
        ::std::string const&                      thirdPartyName,
        ::std::string const&                      platformOnlineId,
        ::std::string const&                      platformOfflineId,
        bool                                      compatibleWithClientSideChunkGen,
        ::SyncedClientOptionsComponent const&     options,
        ::std::optional<::Social::Nonce> const&   nonce,
        ::std::string const&                      primaryPlayFabId
    );
#endif

    MCNAPI static ::SubClientConnectionRequest fromString(::std::string const& str);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::SubClientConnectionRequest const& other);
#endif

    MCNAPI void* $constructor(::std::optional<::WebToken> rawToken, ::Json::Value const& authentication);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $_isAuthTypeWellFormed() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

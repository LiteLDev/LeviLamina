#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/certificates/identity/edu/Role.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/InputMode.h"
#endif
#include "mc/network/BaseConnectionRequest.h"
#include "mc/network/EditorConnectionJoinIntent.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class AppPlatform;
#endif
class ILevel;
class WebToken;
namespace Bedrock { template <typename T0, typename T1> class Result; }
namespace Json { class Value; }
#if !defined(LL_PLAT_S)
namespace Social { struct Nonce; }
struct ConnectionAuthInfo;
struct ConnectionSkinInfo;
#endif
struct PlayerPartyInfo;
#if !defined(LL_PLAT_S)
struct SyncedClientOptionsComponent;
#endif
// clang-format on

class ConnectionRequest : public ::BaseConnectionRequest {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ConnectionRequest() /*override*/;

    virtual bool _isAuthTypeWellFormed() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ConnectionRequest(::ConnectionRequest const& other);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ConnectionRequest(::std::optional<::WebToken> rawToken, ::Json::Value const& authentication);

    MCNAPI bool clientIsEditorCapable() const;

    MCNAPI ::EditorConnectionJoinIntent getClientEditorConnectionIntent() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getDeviceModel() const;

    MCNAPI ::std::string getEduJoinerToHostNonce() const;

    MCNAPI ::std::string getEduSessionToken() const;

    MCNAPI ::std::string getEduTokenChain() const;

    MCNAPI ::std::optional<::PlayerPartyInfo> getPartyInfo() const;

    MCNAPI bool isEduMode() const;

    MCNAPI ::Bedrock::Result<::EditorConnectionJoinIntent>
    validateEditorConnectionJoinIntentAgainstServerPolicy(::gsl::not_null<::ILevel*> level) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ConnectionRequest(::ConnectionRequest const& other) = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ConnectionRequest& operator=(ConnectionRequest const&);
    ConnectionRequest();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::ConnectionRequest create(
        ::Bedrock::NonOwnerPointer<::AppPlatform> appPlatform,
        ::ConnectionAuthInfo const&               authInfo,
        ::std::string const&                      selfSignedId,
        ::std::string const&                      serverAddress,
        uint64                                    clientRandomId,
        ::ConnectionSkinInfo const&               skinInfo,
        ::std::string const&                      deviceId,
        ::InputMode                               currentInputMode,
        int                                       guiScale,
        ::std::string const&                      languageCode,
        bool                                      clientIsEditorCapable,
        ::EditorConnectionJoinIntent              clientEditorConnectionIntent,
        bool                                      isEduMode,
        ::std::optional<::WebToken>               eduTokenChain,
        ::std::string                             eduSessionToken,
        ::std::string                             eduJoinerToHostNonce,
        ::edu::Role                               classRole,
        ::std::string const&                      platformId,
        ::std::string const&                      thirdPartyName,
        ::std::string const&                      platformOnlineId,
        ::std::string const&                      platformOfflineId,
        ::std::optional<::PlayerPartyInfo> const& partyInfo,
        bool                                      compatibleWithClientSideChunkGen,
        ::SyncedClientOptionsComponent const&     options,
        ::std::optional<::Social::Nonce> const&   nonce
    );
#endif

    MCNAPI static ::ConnectionRequest fromString(::std::string const& str);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ConnectionRequest const& other);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::std::optional<::WebToken> rawToken, ::Json::Value const& authentication);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCFOLD, MCNAPI) void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(LL_PLATVAL_SC(MCAPI, MCFOLD), MCNAPI) bool $_isAuthTypeWellFormed() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

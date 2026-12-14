#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/PlayerAuthenticationType.h"
#include "mc/certificates/identity/RawGameServerToken.h"
#include "mc/client/gui/oreui/binding/queries/core/PlatformType.h"
#include "mc/deps/certificates/WebToken.h"
#include "mc/deps/core/platform/BuildPlatform.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/json/Value.h"
#include "mc/deps/shared_types/persona/PieceType.h"

// auto generated forward declare list
// clang-format off
class AnimatedImageData;
class MinEngineVersion;
class SerializedPersonaPieceHandle;
class TintMapColor;
namespace Social { struct Nonce; }
namespace mce { class Color; }
#if !defined(LL_PLAT_S)
struct ConnectionAuthInfo;
struct ConnectionSkinInfo;
#endif
#if defined(LL_PLAT_A)
struct SyncedClientOptionsComponent;
#endif
// clang-format on

class BaseConnectionRequest {
public:
    // BaseConnectionRequest inner types declare
    // clang-format off
    struct ParsedConnectionString;
    // clang-format on

    // BaseConnectionRequest inner types define
    struct ParsedConnectionString {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::optional<::WebToken> rawToken;
        ::Json::Value               authData;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ParsedConnectionString();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::WebToken> mRawToken;
    ::RawGameServerToken        mUnverifiedGameServerToken;
    ::PlayerAuthenticationType  mAuthenticationType;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseConnectionRequest();

    virtual bool _isAuthTypeWellFormed() const = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) BaseConnectionRequest(::BaseConnectionRequest const& other);

    MCNAPI BaseConnectionRequest(::std::optional<::WebToken> rawToken, ::Json::Value const& authentication);

#if defined(LL_PLAT_A)
    MCNAPI ::RawGameServerToken const& _getGameServerToken() const;

    MCNAPI ::WebToken const& _getRawRequest() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::AnimatedImageData> getAnimatedImageData() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getArmSize() const;

#if defined(LL_PLAT_A)
    MCNAPI ::PlayerAuthenticationType getAuthenticationType() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<uchar> getCapeData() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getCapeId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort getCapeImageHeight() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort getCapeImageWidth() const;

#if defined(LL_PLAT_A)
    MCNAPI ::SyncedClientOptionsComponent getClientOptions() const;
#endif

    MCNAPI uint64 getClientRandomId() const;

    MCNAPI ::InputMode getCurrentInputMode() const;

#if defined(LL_PLAT_A)
    MCNAPI ::Json::Value getData(::std::string const& key) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getDeviceId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::BuildPlatform getDeviceOS() const;

    LL_PLATVAL_CA(MCNAPI, MCAPI)::std::string getLanguageCode() const;

    MCNAPI ::std::optional<::Social::Nonce> getNonce() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::SerializedPersonaPieceHandle> getPersonaPieces() const;

    LL_PLATVAL_CA(
        MCAPI,
        MCNAPI
    )::std::unordered_map<::SharedTypes::persona::PieceType, ::TintMapColor> getPieceTintColors() const;

    MCNAPI ::std::string getPlatformId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getPlatformOfflineId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getPlatformOnlineId() const;

    MCNAPI ::PlatformType getPlatformType() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getProfileHash() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getSelfSignedId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getSkinAnimationData() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::mce::Color getSkinColor() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<uchar> getSkinData() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getSkinGeometry() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::MinEngineVersion getSkinGeometryMinEngineVersion() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getSkinId() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort getSkinImageHeight() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) ushort getSkinImageWidth() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getSkinResourcePatch() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::string getThirdPartyName() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isCapeOnClassicSkin() const;

    MCNAPI bool isCompatibleWithClientSideChunkGen() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isOverrideSkin() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isPersonaSkin() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isPremiumSkin() const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool isTrustedSkin() const;

    MCNAPI bool isWellFormed() const;

    MCNAPI ::std::string toString();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseConnectionRequest& operator=(BaseConnectionRequest const&);
    BaseConnectionRequest();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static ::Json::Value _createAuthJson(::ConnectionAuthInfo const& authInfo);

    MCNAPI static void _fillPersonaJson(::Json::Value& root, ::ConnectionSkinInfo const& skinInfo);
#endif

    MCNAPI static ::BaseConnectionRequest::ParsedConnectionString _parseConnectionString(::std::string const& str);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::BaseConnectionRequest const& other);

    MCNAPI void* $constructor(::std::optional<::WebToken> rawToken, ::Json::Value const& authentication);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

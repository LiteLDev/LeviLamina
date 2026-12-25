#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/ServerSupportedAuthenticationTypes.h"
#include "mc/deps/nether_net/NetworkID.h"
#include "mc/deps/raknet/RakNetGUID.h"
#include "mc/network/ConnectionType.h"
#include "mc/network/Nonce.h"
#include "mc/network/ResolvedExperienceInfo.h"
#include "mc/network/ThirdPartyInfo.h"
#include "mc/network/TransportLayer.h"
#include "mc/network/services/signaling/player_messaging/NetworkID.h"

// auto generated forward declare list
// clang-format off
class IIdentityAssertionVerifier;
#if !defined(LL_PLAT_S)
namespace Json { class Value; }
#endif
// clang-format on

namespace Social {

class GameConnectionInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::Social::ConnectionType                                         mType;
    ::TransportLayer                                                 mTransportType;
    ::std::string                                                    mHostIpAddress;
    ::std::string                                                    mUnresolvedUrl;
    ::std::string                                                    mServerRegion;
    ::std::string                                                    mExternalServerName;
    int                                                              mServiceQuality;
    int                                                              mPort;
    ::RakNet::RakNetGUID                                             mRakNetGUID;
    ::NetherNet::NetworkID                                           mNetherNetId;
    ::PlayerMessaging::NetworkID                                     mPlayerMessagingId;
    ::ServerSupportedAuthenticationTypes                             mSupportedAuth;
    ::ThirdPartyInfo                                                 mThirdPartyServerInfo;
    ::std::optional<::Social::ResolvedExperienceInfo>                mResolvedExperienceInfo;
    bool                                                             mAllowSmallDownloads;
    bool                                                             mDisableTrickleIce;
    ::std::optional<::Social::Nonce>                                 mNonce;
    ::gsl::not_null<::std::shared_ptr<::IIdentityAssertionVerifier>> mServerIdentityVerifier;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo();

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::TransportLayer transportType, ::std::string const& ipAddress, int port);

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::TransportLayer transportType, ::std::string const& ipAddress, int port, ::ThirdPartyInfo const& serverInfo);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::TransportLayer transportType, ::std::string const& ipAddress, int port, ::ThirdPartyInfo const& serverInfo, ::std::string const& externalServerName);

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::TransportLayer transportType, ::std::string const& ipAddress, int port, ::std::string& serverRegion, int serviceQuality);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::NetherNet::NetworkID const& netherNetId);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::NetherNet::NetworkID const& netherNetId, ::ThirdPartyInfo const& serverInfo);

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::NetherNet::NetworkID const& netherNetId, ::std::string& serverRegion, int serviceQuality);

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::NetherNet::NetworkID const& netherNetId, ::PlayerMessaging::NetworkID const& playerMessagingId);

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::ConnectionType connectionType, ::NetherNet::NetworkID const& netherNetId, ::PlayerMessaging::NetworkID const& playerMessagingId, ::ThirdPartyInfo const& thirdPartyInfo);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) ~GameConnectionInfo();

#if defined(LL_PLAT_A)
    MCNAPI bool getAllowSmallDownloads() const;

    MCNAPI ::std::string getCorrelationId() const;

    MCNAPI bool getDisableTrickleIce() const;

    MCNAPI ::std::string const& getExternalServerName() const;

    MCNAPI ::std::string const& getHostIpAddress() const;

    MCNAPI ::gsl::not_null<::std::shared_ptr<::IIdentityAssertionVerifier>> getIdentityAssertionVerifier() const;

    MCNAPI ::NetherNet::NetworkID const& getNetherNetId() const;

    MCNAPI ::std::optional<::Social::Nonce> const& getNonce() const;

    MCNAPI int getPort() const;

    MCNAPI ::std::string const getRakNetGUID() const;

    MCNAPI ::std::optional<::Social::ResolvedExperienceInfo> const& getResolvedExperienceInfo() const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::string const getServerRegionName() const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI int getServerServiceQuality() const;

    MCNAPI ::ServerSupportedAuthenticationTypes getSupportedAuth() const;

    MCNAPI ::ThirdPartyInfo& getThirdPartyServerInfo();

    MCNAPI ::ThirdPartyInfo const& getThirdPartyServerInfo() const;

    MCNAPI ::TransportLayer getTransportType() const;

    MCNAPI ::Social::ConnectionType getType() const;

    MCNAPI ::std::string const& getUnresolvedUrl() const;

    MCNAPI bool isExternalConnection() const;
#endif

    MCNAPI ::Social::GameConnectionInfo& operator=(::Social::GameConnectionInfo const&);

#if defined(LL_PLAT_A)
    MCNAPI void setAllowSmallDownloads(bool allow);

    MCNAPI void setDisableTrickleIce(bool value);

    MCNAPI void setIdentityAssertionVerifier(::gsl::not_null<::std::shared_ptr<::IIdentityAssertionVerifier>> verifier);

    MCNAPI void setNonce(::Social::Nonce const& nonce);

    MCNAPI void setRakNetGUID(::std::string const& rakNetGUIDStr);

    MCNAPI void
    setResolvedExperienceInfo(::std::optional<::Social::ResolvedExperienceInfo> const& resolvedExperienceInfo);

    MCNAPI void setSupportedAuth(::ServerSupportedAuthenticationTypes supportedAuth);

    MCNAPI void setTransportType(::TransportLayer type);

    MCNAPI void setUnresolvedUrl(::std::string const& url);
#endif

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) void toJson(::Json::Value& connectionJson) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::GameConnectionInfo const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) GameConnectionInfo(::Social::GameConnectionInfo&&);

    MCNAPI ::Social::GameConnectionInfo& operator=(::Social::GameConnectionInfo&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    GameConnectionInfo(
        ::Social::ConnectionType connectionType,
        ::TransportLayer         transportType,
        ::std::string const&     ipAddress,
        int                      port,
        ::ThirdPartyInfo const&  serverInfo,
        ::std::string const&     externalServerName
    );

    GameConnectionInfo(
        ::Social::ConnectionType connectionType,
        ::TransportLayer         transportType,
        ::std::string const&     ipAddress,
        int                      port,
        ::std::string&           serverRegion,
        int                      serviceQuality
    );
#endif

    GameConnectionInfo(
        ::Social::ConnectionType,
        ::TransportLayer,
        ::std::string const&,
        int,
        ::RakNet::RakNetGUID const&,
        ::NetherNet::NetworkID const&,
        ::PlayerMessaging::NetworkID const&
    );

#if defined(LL_PLAT_S)
    GameConnectionInfo(
        ::Social::ConnectionType      connectionType,
        ::NetherNet::NetworkID const& netherNetId,
        ::ThirdPartyInfo const&       serverInfo
    );

    GameConnectionInfo(
        ::Social::ConnectionType      connectionType,
        ::NetherNet::NetworkID const& netherNetId,
        ::std::string&                serverRegion,
        int                           serviceQuality
    );

    GameConnectionInfo(
        ::Social::ConnectionType            connectionType,
        ::NetherNet::NetworkID const&       netherNetId,
        ::PlayerMessaging::NetworkID const& playerMessagingId
    );

    GameConnectionInfo(
        ::Social::ConnectionType            connectionType,
        ::NetherNet::NetworkID const&       netherNetId,
        ::PlayerMessaging::NetworkID const& playerMessagingId,
        ::ThirdPartyInfo const&             thirdPartyInfo
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_S)
    GameConnectionInfo(GameConnectionInfo const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::Social::GameConnectionInfo fromJson(::Json::Value const& properties);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor();

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Social::ConnectionType connectionType,
        ::TransportLayer         transportType,
        ::std::string const&     ipAddress,
        int                      port
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Social::ConnectionType connectionType,
        ::TransportLayer         transportType,
        ::std::string const&     ipAddress,
        int                      port,
        ::ThirdPartyInfo const&  serverInfo
    );

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Social::ConnectionType connectionType,
        ::TransportLayer         transportType,
        ::std::string const&     ipAddress,
        int                      port,
        ::ThirdPartyInfo const&  serverInfo,
        ::std::string const&     externalServerName
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Social::ConnectionType connectionType,
        ::TransportLayer         transportType,
        ::std::string const&     ipAddress,
        int                      port,
        ::std::string&           serverRegion,
        int                      serviceQuality
    );
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(::Social::ConnectionType connectionType, ::NetherNet::NetworkID const& netherNetId);

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Social::ConnectionType      connectionType,
        ::NetherNet::NetworkID const& netherNetId,
        ::ThirdPartyInfo const&       serverInfo
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Social::ConnectionType      connectionType,
        ::NetherNet::NetworkID const& netherNetId,
        ::std::string&                serverRegion,
        int                           serviceQuality
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Social::ConnectionType            connectionType,
        ::NetherNet::NetworkID const&       netherNetId,
        ::PlayerMessaging::NetworkID const& playerMessagingId
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::Social::ConnectionType            connectionType,
        ::NetherNet::NetworkID const&       netherNetId,
        ::PlayerMessaging::NetworkID const& playerMessagingId,
        ::ThirdPartyInfo const&             thirdPartyInfo
    );

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Social::GameConnectionInfo const&);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void* $constructor(::Social::GameConnectionInfo&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
    // NOLINTEND
};

} // namespace Social

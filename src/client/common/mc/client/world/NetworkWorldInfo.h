#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/ServerSupportedAuthenticationTypes.h"
#include "mc/client/game/ExternalServer.h"
#include "mc/client/social/MultiplayerGameInfo.h"
#if defined(LL_PLAT_A)
#include "mc/client/world/NetworkWorldType.h"
#endif
#include "mc/client/world/WorldInfo.h"
#if defined(LL_PLAT_A)
#include "mc/client/world/WorldPingStatus.h"
#endif
#include "mc/network/PingedCompatibleServer.h"

// auto generated forward declare list
// clang-format off
class ThirdPartyServer;
// clang-format on

struct NetworkWorldInfo : public ::WorldInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                         mPlayerCount;
    ::std::string                         mOwnerName;
    ::std::string                         mOwnerXuid;
    ::std::string                         mWorldName;
    ::std::string                         mGameTypeString;
    ::std::string                         mVersion;
    bool                                  mWasDiscoveredOnLAN;
    bool                                  mIsHardcore;
    ::ServerSupportedAuthenticationTypes  mAuthNegotiation;
    ::ExternalServer                      mExternalServer;
    ::PingedCompatibleServer              mRemoteServer;
    ::Social::MultiplayerGameInfo         mFriendGame;
    ::std::shared_ptr<::ThirdPartyServer> mThirdPartyServer;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) NetworkWorldInfo();

    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit NetworkWorldInfo(::Social::MultiplayerGameInfo const& friendGame);

    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit NetworkWorldInfo(::std::shared_ptr<::ThirdPartyServer> const& server);

    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit NetworkWorldInfo(::ExternalServer& externalServer);

    LL_PLATVAL_SC(MCNAPI, MCAPI) NetworkWorldInfo(::NetworkWorldInfo const& rhs);

    LL_PLATVAL_SC(MCNAPI, MCAPI) explicit NetworkWorldInfo(::PingedCompatibleServer const& remoteServer);

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~NetworkWorldInfo();

#if defined(LL_PLAT_A)
    MCNAPI ::ExternalServer& getExternalServer();

    MCNAPI ::ExternalServer const& getExternalServer() const;

    MCNAPI int64 getExternalServerTimeStamp() const;

    MCNAPI ::Social::MultiplayerGameInfo const& getFriendGame() const;

    MCNAPI bool getIsHardcore() const;

    MCNAPI ::std::string const& getOwnerName() const;

    MCNAPI ::std::string const& getOwnerXuid() const;

    MCNAPI ::std::string const getPingLatency() const;

    MCNAPI ::WorldPingStatus getPingStatus() const;
#endif

    MCNAPI ::std::string const getPingTextureName(bool isNetworkEnabled) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const& getPlayerCount() const;

    MCNAPI ::PingedCompatibleServer& getRemoteServer();

    MCNAPI ::PingedCompatibleServer const& getRemoteServer() const;

    MCNAPI ::std::shared_ptr<::ThirdPartyServer> getThirdPartyServer() const;
#endif

    MCNAPI ::std::string getUpdatedHeader() const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::string const getWorldName(bool versionRequired) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::string const getWorldName(bool const versionRequired) const;

    MCNAPI bool hasRoomForPlayers(::NetworkWorldType const worldType) const;
#endif

    MCNAPI ::NetworkWorldInfo& operator=(::NetworkWorldInfo const& rhs);

#if defined(LL_PLAT_A)
    MCNAPI void setDiscoveredOnLAN();

    MCNAPI void setOwnerName(::std::string const& name);

    MCNAPI void setRemoteServer(::PingedCompatibleServer const& remoteServer);

    MCNAPI void setWorldName(::std::string const& name);
#endif

    MCNAPI void updateExternalServer();

#if defined(LL_PLAT_A)
    MCNAPI void updateThirdPartyServer();

    MCNAPI bool wasDiscoveredOnLAN() const;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor();

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::Social::MultiplayerGameInfo const& friendGame);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::std::shared_ptr<::ThirdPartyServer> const& server);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::ExternalServer& externalServer);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::NetworkWorldInfo const& rhs);

    LL_PLATVAL_SC(MCNAPI, MCAPI) void* $constructor(::PingedCompatibleServer const& remoteServer);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

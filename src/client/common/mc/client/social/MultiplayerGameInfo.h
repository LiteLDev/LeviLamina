#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/social/MultiplayerServiceIdentifier.h"
#include "mc/deps/core/file/Path.h"
#include "mc/network/GamePublishSetting.h"
#include "mc/network/TransportLayer.h"

// auto generated forward declare list
// clang-format off
namespace Json { class Value; }
namespace Social { class GameConnectionInfo; }
namespace Social { struct Nonce; }
// clang-format on

namespace Social {

class MultiplayerGameInfo {
public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::Social::GameConnectionInfo>          supportedConnections;
    ::std::string                                        ownerId;
    ::std::vector<uint64>                                playerIds;
    ::std::string                                        ownerNickname;
    ::std::string                                        handleId;
    ::std::string                                        levelId;
    ::std::string                                        sessionId;
    ::std::string                                        rakNetGUID;
    ::std::string                                        worldName;
    ::std::string                                        gameType;
    ::std::string                                        version;
    int64                                                realmId;
    ::std::string                                        thirdPartyServerId;
    ::std::string                                        thirdPartyServerIp;
    int                                                  thirdPartyServerPort;
    ::ll::UntypedStorage<8, LL_PLATVAL_SC(112, 128)>     experienceJoinRequest;
    int                                                  protocol;
    int                                                  maxMemberCount;
    int                                                  memberCount;
    ::Social::MultiplayerServiceIdentifier               serviceProvider;
    ::Core::Path                                         serviceIconPath;
    ::Social::GamePublishSetting                         broadcastSetting;
    bool                                                 lanGame;
    bool                                                 onlineCrossPlatformGame;
    ::TransportLayer                                     transportLayer;
    uint                                                 titleId;
    bool                                                 crossPlayDisabled;
    bool                                                 isEditorWorld;
    bool                                                 isHardcore;
    ::std::unordered_map<::std::string, ::Social::Nonce> playerNonces;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MultiplayerGameInfo();

    MCNAPI MultiplayerGameInfo(::Social::MultiplayerGameInfo const&);

    MCNAPI MultiplayerGameInfo(::Social::MultiplayerGameInfo&&);

    MCNAPI MultiplayerGameInfo(::Social::MultiplayerServiceIdentifier service, ::std::string const& inviteHandle);

    MCNAPI ~MultiplayerGameInfo();

#if defined(LL_PLAT_A)
    MCNAPI void addSupportedConnection(::Social::GameConnectionInfo&& info);

    MCNAPI ::Social::GameConnectionInfo getBackupConnection() const;
#endif

    MCNAPI void getConnectionsAsJson(::Json::Value& props) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::string getCorrelationId() const;
#endif

    MCNAPI ::Social::GameConnectionInfo getOptimumConnection(bool ipV6Supported) const;

#if defined(LL_PLAT_A)
    MCNAPI bool isCrossPlatform() const;

    MCNAPI bool isExperience() const;

    MCNAPI bool isExternal() const;

    MCNAPI bool isRealm() const;

    MCNAPI bool isThirdPartyServer() const;

    MCNAPI bool isValid() const;
#endif

    MCNAPI ::Social::MultiplayerGameInfo& operator=(::Social::MultiplayerGameInfo const&);

    MCNAPI ::Social::MultiplayerGameInfo& operator=(::Social::MultiplayerGameInfo&&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::Social::MultiplayerGameInfo createEduGameInfo();
#endif

    MCNAPI static ::Social::MultiplayerGameInfo createFromSessionProperties(::Json::Value const& properties);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();

    MCNAPI void* $constructor(::Social::MultiplayerGameInfo const&);

    MCNAPI void* $constructor(::Social::MultiplayerGameInfo&&);

    MCNAPI void* $constructor(::Social::MultiplayerServiceIdentifier service, ::std::string const& inviteHandle);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace Social

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/OwnerPtr.h"
#include "mc/network/ClientOrServerNetworkSystemRef.h"

// auto generated forward declare list
// clang-format off
class ClientNetworkSystem;
class EntityContext;
class Level;
class LoopbackPacketSender;
class NetEventCallback;
class ServerNetworkHandler;
class ServerNetworkSystem;
// clang-format on

class GameSession {
public:
    // member variables
    // NOLINTBEGIN
    ::ClientOrServerNetworkSystemRef          mNetwork;
    ::OwnerPtr<::EntityContext>               mLevelEntity;
    ::Bedrock::NonOwnerPointer<::Level>       mLevel;
    ::std::unique_ptr<::ServerNetworkHandler> mServerNetworkHandler;
    ::std::unique_ptr<::NetEventCallback>     mLegacyClientNetworkHandler;
    ::LoopbackPacketSender&                   mLoopbackPacketSender;
    ::SubClientId                             mClientSubId;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI GameSession(
        ::ClientNetworkSystem&                network,
        ::std::unique_ptr<::NetEventCallback> legacyClientNetworkHandler,
        ::LoopbackPacketSender&               loopbackPacketSender,
        ::SubClientId                         subid
    );
#endif

#if defined(LL_PLAT_S)
    MCNAPI GameSession(
        ::ServerNetworkSystem&                                               network,
        ::std::unique_ptr<::ServerNetworkHandler>                            serverNetworkHandler,
        ::LoopbackPacketSender&                                              loopbackPacketSender,
        ::std::pair<::std::unique_ptr<::Level>, ::OwnerPtr<::EntityContext>> levelEntity,
        ::SubClientId                                                        subid
    );
#endif

    MCNAPI ~GameSession();

#if defined(LL_PLAT_C)
    MCNAPI ::Bedrock::NonOwnerPointer<::NetEventCallback> getNetEventCallback();
#endif

    MCNAPI void setLevel(::std::pair<::std::unique_ptr<::Level>, ::OwnerPtr<::EntityContext>> levelEntity);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_C)
    GameSession(
        ::ClientNetworkSystem&                network,
        ::std::unique_ptr<::NetEventCallback> legacyClientNetworkHandler,
        ::LoopbackPacketSender&               loopbackPacketSender,
        ::SubClientId                         subid
    );
#endif

#if !defined(LL_PLAT_S)
    GameSession(
        ::ServerNetworkSystem&                                               network,
        ::std::unique_ptr<::ServerNetworkHandler>                            serverNetworkHandler,
        ::LoopbackPacketSender&                                              loopbackPacketSender,
        ::std::pair<::std::unique_ptr<::Level>, ::OwnerPtr<::EntityContext>> levelEntity,
        ::SubClientId                                                        subid
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GameSession& operator=(GameSession const&);
    GameSession();
    GameSession(GameSession const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::ClientNetworkSystem&                network,
        ::std::unique_ptr<::NetEventCallback> legacyClientNetworkHandler,
        ::LoopbackPacketSender&               loopbackPacketSender,
        ::SubClientId                         subid
    );
#endif

#if defined(LL_PLAT_S)
    MCNAPI void* $constructor(
        ::ServerNetworkSystem&                                               network,
        ::std::unique_ptr<::ServerNetworkHandler>                            serverNetworkHandler,
        ::LoopbackPacketSender&                                              loopbackPacketSender,
        ::std::pair<::std::unique_ptr<::Level>, ::OwnerPtr<::EntityContext>> levelEntity,
        ::SubClientId                                                        subid
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

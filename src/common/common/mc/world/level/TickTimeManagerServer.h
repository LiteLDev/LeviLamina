#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/UniqueOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/level/TickTimeManager.h"

// auto generated forward declare list
// clang-format off
class IGameplayUserManagerConnector;
class ILevelStorageManagerConnector;
class IServerPlayerSleepManagerConnector;
class LevelData;
class LevelEventCoordinator;
class LevelStorage;
class PacketSender;
class WorldClockRegistry;
class WorldClockRegistryServer;
namespace cereal { struct ReflectionCtx; }
// clang-format on

class TickTimeManagerServer : public ::TickTimeManager {
public:
    // member variables
    // NOLINTBEGIN
    ::gsl::not_null<::Bedrock::UniqueOwnerPointer<::WorldClockRegistryServer>> mWorldClockRegistry;
    int64                                                                      mLastTimePacketSent;
    ::Bedrock::PubSub::Subscription                                            mOnGameplayUserAdded;
    ::Bedrock::PubSub::Subscription                                            mOnSaveLevelDataSubscription;
    ::Bedrock::PubSub::Subscription                                            mOnWakeUpAllPlayersSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TickTimeManagerServer() /*override*/;

    virtual void update() /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const> const getWorldClockRegistry() const /*override*/;

    virtual ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry> const getWorldClockRegistry() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TickTimeManagerServer(
        ::Bedrock::NotNullNonOwnerPtr<::LevelData> const&          levelData,
        ::cereal::ReflectionCtx&                                   ctx,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender> const&       packetSender,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const& eventCoordinator
    );

    MCNAPI void _onWakeUpAllPlayers();

    MCNAPI void _saveWorldClocks(::LevelStorage& levelStorage) const;

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistryServer> const getWorldClockRegistryServer();
#endif

    MCNAPI void
    intitializeWithLevelStorageManagerConnector(::ILevelStorageManagerConnector& levelStorageManagerConnector);

    MCNAPI void loadWorldClocks(::LevelStorage const& levelStorage);

    MCNAPI void registerForGameplayUserManagerEvents(::IGameplayUserManagerConnector& gameplayUserManagerConnector);

    MCNAPI void
    registerForPlayerSleepManagerEvents(::IServerPlayerSleepManagerConnector& serverPlayerSleepManagerConnector);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TickTimeManagerServer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NotNullNonOwnerPtr<::LevelData> const&          levelData,
        ::cereal::ReflectionCtx&                                   ctx,
        ::Bedrock::NotNullNonOwnerPtr<::PacketSender> const&       packetSender,
        ::Bedrock::NonOwnerPointer<::LevelEventCoordinator> const& eventCoordinator
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $update();

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry const> const $getWorldClockRegistry() const;

    MCNAPI ::Bedrock::NotNullNonOwnerPtr<::WorldClockRegistry> const $getWorldClockRegistry();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

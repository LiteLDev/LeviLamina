#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/game_refs/StackRefResult.h"
#include "mc/deps/game_refs/WeakRef.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
#endif
class ChangeDimensionRequest;
class DimensionManager;
class EntityContext;
class EntityRegistry;
class GameplayUserManager;
class ILevelCrashDumpManager;
#if defined(LL_PLAT_A)
class IPlayerDimensionTransferConnector;
#endif
class IPlayerDimensionTransferer;
#if defined(LL_PLAT_A)
class PacketSender;
#endif
class Player;
class PlayerLimboActorManager;
#if defined(LL_PLAT_A)
struct ActorUniqueID;
#endif
// clang-format on

class PlayerDimensionTransferManager {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PlayerLimboActorManager> const                     mPlayerLimboActorManager;
    ::gsl::not_null<::std::unique_ptr<::IPlayerDimensionTransferer>> const mPlayerDimensionTransferer;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> const             mGameplayUserManager;
    ::Bedrock::NotNullNonOwnerPtr<::DimensionManager> const                mDimensionManager;
    ::WeakRef<::EntityRegistry> const                                      mEntityRegistry;
    ::gsl::not_null<::std::unique_ptr<::ILevelCrashDumpManager>> const     mLevelCrashDumpManager;
    bool                                                                   mLevelFinishedInitializing;
    ::Bedrock::PubSub::Subscription                                        mOnGameplayUserRemoved;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerDimensionTransferManager(
        ::std::unique_ptr<::PlayerLimboActorManager>               playerLimboActorManager,
        ::std::unique_ptr<::IPlayerDimensionTransferer>            playerDimensionTransferer,
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>          dimensionManager,
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager>       gameplayUserManager,
        ::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry,
        ::std::unique_ptr<::ILevelCrashDumpManager>                levelCrashDumpManager
    );

    MCNAPI ~PlayerDimensionTransferManager();

    MCNAPI bool _isPlayerSuspended(::Player const& player) const;

    MCNAPI void _onGameplayUserRemoved(::EntityContext& entity);

    MCNAPI bool _playerChangeDimension(::Player& player, ::ChangeDimensionRequest& changeRequest);

#if defined(LL_PLAT_A)
    MCNAPI ::IPlayerDimensionTransferConnector& getPlayerDimensionTransferConnector();
#endif

    MCNAPI void handleChangeDimensionRequests();

    MCNAPI bool isAnyPlayerChangingDimension();

#if defined(LL_PLAT_A)
    MCNAPI void loadAllOwnedLimboActors();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void requestPlayerChangeDimension(::Player const& player, ::ChangeDimensionRequest&& changeRequest);

#if defined(LL_PLAT_A)
    MCNAPI void setLevelFinishedInitializing();

    MCNAPI void setPacketSender(::PacketSender& packetSender);

    MCNAPI void transferActorToOwnedEntityLimbo(::ActorUniqueID playerId, ::Actor& actor);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerDimensionTransferManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::unique_ptr<::PlayerLimboActorManager>               playerLimboActorManager,
        ::std::unique_ptr<::IPlayerDimensionTransferer>            playerDimensionTransferer,
        ::Bedrock::NotNullNonOwnerPtr<::DimensionManager>          dimensionManager,
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager>       gameplayUserManager,
        ::gsl::not_null<::StackRefResult<::EntityRegistry>> const& entityRegistry,
        ::std::unique_ptr<::ILevelCrashDumpManager>                levelCrashDumpManager
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

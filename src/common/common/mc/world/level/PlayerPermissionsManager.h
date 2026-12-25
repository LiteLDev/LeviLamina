#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Publisher.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/legacy/ActorUniqueID.h"
#include "mc/server/commands/PlayerPermissionLevel.h"
#include "mc/world/actor/player/AbilitiesIndex.h"

// auto generated forward declare list
// clang-format off
class Player;
class PlayerAbilitiesManager;
#if defined(LL_PLAT_A)
class PlayerListEntry;
#endif
class PlayerListManager;
namespace Bedrock::PubSub::ThreadModel { struct SingleThreaded; }
// clang-format on

class PlayerPermissionsManager {
public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::NonOwnerPointer<::PlayerAbilitiesManager> mPlayerAbilitiesManager;
    ::Bedrock::NonOwnerPointer<::PlayerListManager>      mPlayerListManager;
    ::std::function<::Player*()>                         mGetPrimaryLocalPlayer;
    ::ActorUniqueID                                      mCurrentPlayerID;
    ::std::optional<::PlayerPermissionLevel>             mCurrentPlayerPermissionLevel;
    ::std::vector<::std::pair<::AbilitiesIndex, bool>>   mCurrentPlayerPermissionsList;
    ::std::vector<::std::pair<::AbilitiesIndex, bool>>   mLocalPlayerPermissionsList;
    ::Bedrock::PubSub::Subscription                      mPlayerAbilitiesSubscription;
    ::Bedrock::PubSub::Publisher<void(::ActorUniqueID const&, bool), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>
        mPlayerPermissionsChangedPublisher;
    ::Bedrock::PubSub::Publisher<
        void(::ActorUniqueID const&, ::std::optional<::PlayerPermissionLevel>),
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        0>
        mCachedPlayerPermissionLevelChangedPublisher;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerPermissionsManager();

    virtual bool hasPlayerPermissions(::ActorUniqueID playerId) const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PlayerPermissionsManager(
        ::Bedrock::NonOwnerPointer<::PlayerAbilitiesManager> playerAbilitiesManager,
        ::Bedrock::NonOwnerPointer<::PlayerListManager>      playerListManager,
        ::std::function<::Player*()>                         getPrimaryLocalPlayer
    );

    MCNAPI void _loadLocalPermissionsList();

#if !defined(LL_PLAT_S)
    MCNAPI void _updatePermissionLevel();

    MCNAPI void _updatePermissionsList();

    MCNAPI bool arePermissionsSynced(
        ::std::optional<::PlayerPermissionLevel>           playerPermissionLevel,
        ::std::vector<::std::pair<::AbilitiesIndex, bool>> playerPermissions
    ) const;

    MCNAPI bool evaluateCanEditPermissions(
        ::ActorUniqueID localPlayerId,
        bool            isPrimaryClient,
        bool            isHostingLocalDedicatedServer
    ) const;

    MCNAPI bool evaluateCanKickPlayer(::ActorUniqueID playerId, ::ActorUniqueID localPlayerId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::Bedrock::PubSub::Publisher<
        void(::ActorUniqueID const&, ::std::optional<::PlayerPermissionLevel>),
        ::Bedrock::PubSub::ThreadModel::SingleThreaded,
        0>& getCachedPlayerPermissionLevelChangedPublisher();

    MCNAPI ::ActorUniqueID getCurrentPlayerId() const;

    MCNAPI ::std::optional<::PlayerPermissionLevel> getCurrentPlayerPermissionLevel(::ActorUniqueID playerId) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI ::std::optional<::std::vector<::std::pair<::AbilitiesIndex, bool>>>
    getCurrentPlayerPermissionsList(::ActorUniqueID playerId) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::PlayerListEntry* getPlayerFromAUID(::ActorUniqueID playerId) const;

    MCNAPI ::Bedrock::PubSub::
        Publisher<void(::ActorUniqueID const&, bool), ::Bedrock::PubSub::ThreadModel::SingleThreaded, 0>&
        getPlayerPermissionsChangedPublisher();

    MCNAPI bool isPlayerInList(::ActorUniqueID playerId) const;

    MCNAPI bool isPlayerValid(::ActorUniqueID playerId) const;
#endif

#if !defined(LL_PLAT_S)
    MCNAPI bool loadPlayerPermissions(::ActorUniqueID playerId);

    MCNAPI bool savePlayerPermissions(::ActorUniqueID playerId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool setPlayerPermission(::ActorUniqueID playerId, ::AbilitiesIndex index, bool value);

    MCNAPI bool setPlayerPermissionLevel(::ActorUniqueID playerId, ::PlayerPermissionLevel permissionLevel);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PlayerPermissionsManager();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::Bedrock::NonOwnerPointer<::PlayerAbilitiesManager> playerAbilitiesManager,
        ::Bedrock::NonOwnerPointer<::PlayerListManager>      playerListManager,
        ::std::function<::Player*()>                         getPrimaryLocalPlayer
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
    MCNAPI bool $hasPlayerPermissions(::ActorUniqueID playerId) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

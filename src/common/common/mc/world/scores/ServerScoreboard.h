#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/world/scores/ObjectiveSortOrder.h"
#include "mc/world/scores/Scoreboard.h"
#include "mc/world/scores/ScoreboardId.h"

// auto generated forward declare list
// clang-format off
class Actor;
class BasicTimer;
class CommandSoftEnumRegistry;
class DisplayObjective;
class EntityContext;
class GameplayUserManager;
class IActorManagerConnector;
class ILevelStorageManagerConnector;
class LevelStorage;
class Objective;
class PacketSender;
class Player;
class ScoreboardIdentityRef;
struct ChangeEntityScore;
struct ChangeFakePlayerScore;
struct ChangePlayerScore;
struct PlayerScoreboardId;
struct RemoveScore;
// clang-format on

class ServerScoreboard : public ::Scoreboard {
public:
    // ServerScoreboard inner types declare
    // clang-format off
    struct unit_test_ctor_t;
    // clang-format on

    // ServerScoreboard inner types define
    struct unit_test_ctor_t {};

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::BasicTimer>                            mSaveTimer;
    ::LevelStorage*                                            mLevelStorage;
    bool                                                       mIsDirty;
    ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> const mGameplayUserManager;
    ::std::vector<::Objective const*>                          mTrackedObjectives;
    ::PacketSender*                                            mPacketSender;
    ::ScoreboardId                                             mLastUniqueSBID;
    ::Bedrock::PubSub::Subscription                            mOnSaveSubscription;
    ::Bedrock::PubSub::Subscription                            mOnLevelStorageManagerStartLeaveGameSubscription;
    ::Bedrock::PubSub::Subscription                            mOnRemoveActorEntityReferencesSubscription;
    ::Bedrock::PubSub::Subscription                            mOnGameplayUserRemovedSubscription;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerScoreboard() /*override*/;

    virtual void onObjectiveAdded(::Objective const& objective) /*override*/;

    virtual void onObjectiveRemoved(::Objective& objective) /*override*/;

    virtual void onScoreChanged(::ScoreboardId const& id, ::Objective const& obj) /*override*/;

    virtual void onPlayerScoreRemoved(::ScoreboardId const& id, ::Objective const& objective) /*override*/;

    virtual void setPacketSender(::PacketSender* sender) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ::DisplayObjective const* setDisplayObjective(
        ::std::string const& displaySlotName,
        ::Objective const&   objective,
        ::ObjectiveSortOrder order
    ) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ::DisplayObjective const* setDisplayObjective(
        ::std::string const&       displaySlotName,
        ::Objective const&         objective,
        ::ObjectiveSortOrder const order
    ) /*override*/;
#endif

    virtual ::Objective* clearDisplayObjective(::std::string const& displaySlotName) /*override*/;

    virtual void onPlayerJoined(::Player const& player) /*override*/;

    virtual void onPlayerIdentityUpdated(::PlayerScoreboardId const& playerId) /*override*/;

    virtual void tick() /*override*/;

    virtual ::ScoreboardId const& createScoreboardId(::Player const& player) /*override*/;

    virtual ::ScoreboardId const& createScoreboardId(::Actor const& entity) /*override*/;

    virtual ::ScoreboardId const& createScoreboardId(::std::string const& name) /*override*/;

    virtual void writeToLevelStorage() /*override*/;

    virtual bool isClientSide() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) ServerScoreboard(::CommandSoftEnumRegistry registry, ::LevelStorage* levelStorage, ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager);

    MCNAPI void
    _clearAllScoreTagsForObjective(::std::string const& displaySlotName, ::DisplayObjective const& displayObjective);

    MCNAPI void _onGameplayUserRemoved(::EntityContext& entity);

    MCNAPI void _onRemoveActorEntityReferences(::Actor& actor);

    MCNAPI void _onSaveEvent(::LevelStorage&);

    MCNAPI void _updateScoreTag(::ScoreboardId const& scoreboardId, bool assertOnFakePlayer);

    MCNAPI void
    initializeWithLevelStorageManagerConnector(::ILevelStorageManagerConnector& levelStorageManagerConnector);

    MCNAPI void intializeWithActorManager(::IActorManagerConnector& actorManagerConnector);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ServerScoreboard(::ServerScoreboard::unit_test_ctor_t, ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ServerScoreboard();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::variant<::RemoveScore, ::ChangePlayerScore, ::ChangeEntityScore, ::ChangeFakePlayerScore>
    _unpackIdentityDefToScorePacket(
        ::ScoreboardIdentityRef const& identityDef,
        ::std::string const&           objName,
        int                            score
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    void* $constructor(
        ::CommandSoftEnumRegistry                            registry,
        ::LevelStorage*                                      levelStorage,
        ::Bedrock::NotNullNonOwnerPtr<::GameplayUserManager> gameplayUserManager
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
    MCNAPI void $onObjectiveAdded(::Objective const& objective);

    MCNAPI void $onObjectiveRemoved(::Objective& objective);

    LL_PLATVAL_CA(MCAPI, MCNAPI) void $onScoreChanged(::ScoreboardId const& id, ::Objective const& obj);

    MCNAPI void $onPlayerScoreRemoved(::ScoreboardId const& id, ::Objective const& objective);

    MCNAPI void $setPacketSender(::PacketSender* sender);

#if !defined(LL_PLAT_A)
    MCNAPI ::DisplayObjective const* $setDisplayObjective(
        ::std::string const& displaySlotName,
        ::Objective const&   objective,
        ::ObjectiveSortOrder order
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::DisplayObjective const* $setDisplayObjective(
        ::std::string const&       displaySlotName,
        ::Objective const&         objective,
        ::ObjectiveSortOrder const order
    );
#endif

    MCNAPI ::Objective* $clearDisplayObjective(::std::string const& displaySlotName);

    MCNAPI void $onPlayerJoined(::Player const& player);

    MCNAPI void $onPlayerIdentityUpdated(::PlayerScoreboardId const& playerId);

    MCNAPI void $tick();

    MCNAPI ::ScoreboardId const& $createScoreboardId(::Player const& player);

    MCNAPI ::ScoreboardId const& $createScoreboardId(::Actor const& entity);

    MCNAPI ::ScoreboardId const& $createScoreboardId(::std::string const& name);

    MCNAPI void $writeToLevelStorage();

    MCNAPI bool $isClientSide() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

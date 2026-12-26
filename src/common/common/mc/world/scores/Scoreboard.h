#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/scores/PlayerScoreSetFunction.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/server/commands/CommandOperator.h"
#include "mc/server/commands/CommandSoftEnumRegistry.h"
#include "mc/world/events/PlayerScoreboardEventListener.h"
#include "mc/world/events/ScoreboardEventCoordinator.h"
#include "mc/world/scores/IdentityDictionary.h"
#if defined(LL_PLAT_A)
#include "mc/world/scores/ObjectiveRenderType.h"
#endif
#include "mc/world/scores/ObjectiveSortOrder.h"
#if defined(LL_PLAT_A)
#include "mc/world/scores/PlayerScoreSetFunction.h"
#endif
#include "mc/world/scores/ScoreboardId.h"
#include "mc/world/scores/ScoreboardOperationResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class DisplayObjective;
class Objective;
class ObjectiveCriteria;
class PacketSender;
class Player;
class ScoreboardIdentityRef;
struct ActorUniqueID;
struct PlayerScore;
struct PlayerScoreboardId;
struct ScoreInfo;
// clang-format on

class Scoreboard {
public:
    // member variables
    // NOLINTBEGIN
    ::CommandSoftEnumRegistry                                                   mRegistry;
    ::std::unordered_map<::std::string, ::DisplayObjective>                     mDisplayObjectives;
    ::IdentityDictionary                                                        mIdentityDict;
    ::std::unordered_map<::ScoreboardId, ::ScoreboardIdentityRef>               mIdentityRefs;
    bool                                                                        mShouldUpdateUI;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::Objective>>         mObjectives;
    ::std::unordered_map<uint64, ::Bedrock::NonOwnerPointer<::Objective>>       mObjectivesHashLookup;
    ::std::unordered_map<::std::string, ::std::unique_ptr<::ObjectiveCriteria>> mCriteria;
    ::ScoreboardEventCoordinator                                                mScoreboardEventCoordinator;
    ::PlayerScoreboardEventListener                                             mPlayerListener;
    // NOLINTEND

public:
#ifndef LL_PLAT_A
public:
    LLAPI int modifyPlayerScore(
        ScoreboardOperationResult& result,
        ScoreboardId const&        id,
        Objective&                 objective,
        int                        scoreValue,
        PlayerScoreSetFunction     action
    );

    LLNDAPI ScoreboardId getId(PlayerScoreboardId const& playerId) const;

    [[nodiscard]] std::vector<::Objective const*> getObjectives() const {
        std::vector<::Objective const*> result;
        for (auto const& [name, objective] : mObjectives) {
            result.emplace_back(objective.get());
        }
        return result;
    }

    LLAPI bool resetPlayerScore(::ScoreboardId const& id, ::Objective& objective);
#endif

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Scoreboard();

#if !defined(LL_PLAT_A)
    virtual ::DisplayObjective const*
    setDisplayObjective(::std::string const& displaySlotName, ::Objective const& objective, ::ObjectiveSortOrder order);
#endif

#if defined(LL_PLAT_A)
    virtual ::DisplayObjective const* setDisplayObjective(
        ::std::string const&       displaySlotName,
        ::Objective const&         objective,
        ::ObjectiveSortOrder const order
    );
#endif

    virtual ::Objective* clearDisplayObjective(::std::string const& displaySlotName);

    virtual ::ScoreboardId const& createScoreboardId(::Player const& player);

    virtual ::ScoreboardId const& createScoreboardId(::Actor const& entity);

    virtual ::ScoreboardId const& createScoreboardId(::std::string const& fakePlayer);

    virtual void onObjectiveAdded(::Objective const& objective);

    virtual void onObjectiveRemoved(::Objective& objective);

    virtual void onScoreChanged(::ScoreboardId const& id, ::Objective const& obj);

    virtual void onPlayerScoreRemoved(::ScoreboardId const& id, ::Objective const& objective);

    virtual void onPlayerJoined(::Player const& player);

    virtual void onPlayerIdentityUpdated(::PlayerScoreboardId const& playerId);

    virtual void tick();

    virtual void setPacketSender(::PacketSender* sender);

    virtual void writeToLevelStorage();

    virtual bool isClientSide() const;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit Scoreboard(::CommandSoftEnumRegistry registry);

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Objective* addObjective(
        ::std::string const&       name,
        ::std::string const&       displayName,
        ::ObjectiveCriteria const& criteria
    );

#if defined(LL_PLAT_A)
    MCNAPI void addScoreListener(::Player& player, ::std::string const& objective);
#endif

    MCNAPI int applyPlayerOperation(
        ::ScoreboardOperationResult&   result,
        ::std::vector<::ScoreboardId>& sourceErrorIds,
        ::ScoreboardId const&          target,
        ::Objective&                   targetObjective,
        ::std::vector<::ScoreboardId>& selector,
        ::Objective&                   objective,
        ::CommandOperator              opCode
    );

#if !defined(LL_PLAT_S)
    MCNAPI bool clearScoreboardIdentity(::ScoreboardId const& scoreboardId);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ObjectiveCriteria const&
    createObjectiveCriteria(::std::string const& name, bool readOnly, ::ObjectiveRenderType renderType);

    MCNAPI void forEachIdentityRef(::std::function<void(::ScoreboardIdentityRef&)> const callback);

    MCNAPI void forEachObjective(::std::function<void(::Objective&)> const callback);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ObjectiveCriteria* getCriteria(::std::string const& criteriaName) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> getCriteriaNames() const;

    MCNAPI ::ObjectiveCriteria const& getDefaultCriteria() const;
#endif

    MCNAPI ::std::vector<::PlayerScore> getDisplayInfoFiltered(::std::string const& displaySlot) const;

#if defined(LL_PLAT_C)
    MCNAPI ::std::vector<::PlayerScore> getDisplayInfoSorted(
        ::std::string const&                                                       displaySlot,
        ::std::function<void(::ObjectiveSortOrder, ::std::vector<::PlayerScore>&)> sortMethod
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::PlayerScore> getDisplayInfoSorted(
        ::std::string const&                                                             displaySlot,
        ::std::function<void(::ObjectiveSortOrder, ::std::vector<::PlayerScore>&)> const sortMethod
    ) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::DisplayObjective const* getDisplayObjective(
        ::std::string const& displaySlotName
    ) const;

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::vector<::std::string> getDisplayObjectiveSlotNames() const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::ScoreInfo> getIdScores(::ScoreboardId const& id) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::Objective* getObjective(::std::string const& name) const;

#if defined(LL_PLAT_A)
    MCNAPI ::std::vector<::std::string> getObjectiveNames() const;

    MCNAPI ::std::vector<::Objective const*> getObjectives() const;

    MCNAPI ::ScoreboardEventCoordinator& getScoreboardEventCoordinator();
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ScoreboardId const& getScoreboardId(::Actor const& entity) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ScoreboardId const& getScoreboardId(::Player const& player) const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::ScoreboardId const& getScoreboardId(::std::string const& name) const;

    MCNAPI ::ScoreboardId const& getScoreboardId(::ActorUniqueID const& entityId) const;

#if defined(LL_PLAT_A)
    MCNAPI ::ScoreboardId const& getScoreboardId(::PlayerScoreboardId const& playerId) const;

    MCNAPI ::ScoreboardIdentityRef* getScoreboardIdentityRef(::ScoreboardId const& scoreboardId);

    MCNAPI ::std::vector<::ScoreboardIdentityRef> getScoreboardIdentityRefs() const;
#endif

    LL_PLATVAL_AS(MCNAPI, MCAPI)::std::vector<::ScoreboardId> getTrackedIds() const;

#if defined(LL_PLAT_A)
    MCNAPI bool hasIdentityFor(::ScoreboardId const& scoreboardId) const;

    MCNAPI bool isObjectiveDisplayed(::Objective const& objective) const;

    MCNAPI int modifyPlayerScore(
        ::ScoreboardOperationResult& result,
        ::ScoreboardIdentityRef*     identityRef,
        ::Objective&                 objective,
        int                          scoreValue,
        ::PlayerScoreSetFunction     action
    );

    MCNAPI void onUpdateUI();

    MCNAPI ::ScoreboardIdentityRef const&
    registerScoreboardIdentity(::ScoreboardId const& scoreboardId, ::std::string const& name);

    MCNAPI ::ScoreboardIdentityRef const&
    registerScoreboardIdentity(::ScoreboardId const& scoreboardId, ::ActorUniqueID const& entityId);
#endif

    MCNAPI ::ScoreboardIdentityRef const&
    registerScoreboardIdentity(::ScoreboardId const& scoreboardId, ::PlayerScoreboardId const& playerId);

    LL_PLATVAL_CA(MCAPI, MCNAPI) bool removeObjective(::Objective* objective);

    MCNAPI void removeScoreListener(::Player const& player, ::std::string const& objective);

#if defined(LL_PLAT_A)
    MCNAPI void replaceFakePlayer(::ScoreboardId const& scoreboardId, ::PlayerScoreboardId const& playerId);
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI) void resetPlayerScore(::ScoreboardId const& id);

#if defined(LL_PLAT_A)
    MCNAPI bool shouldUpdateUI() const;
#endif

    LL_PLATVAL_CA(MCAPI, MCNAPI)::std::optional<::ScoreInfo> tryGetIdScore(
        ::ScoreboardId const& id,
        uint64 const&         objectiveHash
    ) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    Scoreboard();
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI) static ::std::string const& DEFAULT_CRITERIA();

    MCNAPI static ::std::string const& DISPLAY_SLOT_BELOWNAME();

    MCNAPI static ::std::string const& DISPLAY_SLOT_LIST();

    MCNAPI static ::std::string const& DISPLAY_SLOT_SIDEBAR();

#if !defined(LL_PLAT_A)
    MCNAPI static char const*& OBJECTIVES_ENUM();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::CommandSoftEnumRegistry registry);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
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

    MCNAPI ::ScoreboardId const& $createScoreboardId(::Player const& player);

    MCNAPI ::ScoreboardId const& $createScoreboardId(::Actor const& entity);

    MCNAPI ::ScoreboardId const& $createScoreboardId(::std::string const& fakePlayer);

    MCNAPI void $onObjectiveAdded(::Objective const& objective);

    MCNAPI void $onObjectiveRemoved(::Objective& objective);

    MCNAPI void $onScoreChanged(::ScoreboardId const& id, ::Objective const& obj);

    MCNAPI void $onPlayerScoreRemoved(::ScoreboardId const& id, ::Objective const& objective);

    MCNAPI void $onPlayerJoined(::Player const& player);

    MCNAPI void $onPlayerIdentityUpdated(::PlayerScoreboardId const& playerId);

    MCNAPI void $tick();

    MCNAPI void $setPacketSender(::PacketSender* sender);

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

#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/math/Vec3.h"
#include "mc/world/events/IRealmEventLogger.h"
#include "mc/world/level/storage/RealmsStoriesData.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/math/Vec3.h"
#endif
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"
#if !defined(LL_PLAT_A)
#include "mc/world/events/IRealmEventLogger.h"
#include "mc/world/level/storage/RealmEventForPlayer.h"
#endif
#include "mc/world/level/storage/RealmEventId.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/storage/RealmsStoriesData.h"
#endif

// auto generated forward declare list
// clang-format off
class Actor;
class ActorEventListener;
#if defined(LL_PLAT_A)
class IRealmEventLogger;
#endif
class ItemEnchants;
class ItemInstance;
class ItemStack;
class LevelStorage;
class Player;
class PlayerEventListener;
#if defined(LL_PLAT_A)
class RealmsStoriesData;
class Vec3;
#endif
namespace Json { class Value; }
struct ActorAcquiredItemEvent;
struct ActorKilledEvent;
struct DimensionType;
struct PlayerUseNameTagEvent;
// clang-format on

class RealmsStoriesGameplayEventListener : public ::EventListenerDispatcher<::ActorEventListener>,
                                           public ::EventListenerDispatcher<::PlayerEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<uint64, ::Vec3>   mLastPosChecked;
    ::std::unique_ptr<::RealmsStoriesData> mRealmsStoriesData;
    ::std::unique_ptr<::IRealmEventLogger> mRealmEventLogger;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::ActorAcquiredItemEvent const& actorAcquiredItemEvent) /*override*/;

    virtual ::EventResult onEvent(::ActorKilledEvent const& actorKilledEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerUseNameTagEvent const& playerUseNameTagEvent) /*override*/;

    virtual ::EventResult onPlayerMove(::Player& player) /*override*/;

    virtual ::EventResult onPlayerPortalBuilt(::Player& player, ::DimensionType dimensionBuiltIn) /*override*/;

    virtual ::EventResult
    onPlayerPortalUsed(::Player& player, ::DimensionType fromDimension, ::DimensionType toDimension) /*override*/;

    virtual ::EventResult onPlayerPoweredBeacon(::Player const& player, int level) /*override*/;

    virtual ::EventResult onPlayerCraftedItem(
        ::Player&                   player,
        ::ItemInstance const&       craftedItem,
        bool                        recipeBook,
        bool                        hadSearchString,
        bool                        craftedAutomatically,
        int                         startingTabId,
        int                         endingTabId,
        int                         numTabsChanged,
        bool                        filterOn,
        bool                        recipeBookShown,
        ::std::vector<short> const& ingredientItemIDs
    ) /*override*/;

    virtual ::EventResult
    onPlayerEnchantedItem(::Player& player, ::ItemStack const& item, ::ItemEnchants const& enchants) /*override*/;

    virtual ~RealmsStoriesGameplayEventListener() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void
    _publishEventForRealmsService(::RealmEventId id, ::std::string const& xuid, ::Json::Value const& metadata) const;

    MCNAPI void _publishLocationWorldEventIfFirstTime(::RealmEventId id, ::Player const& player);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RealmsStoriesGameplayEventListener(::LevelStorage&, ::std::unique_ptr<::IRealmEventLogger>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RealmsStoriesGameplayEventListener();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Player const* _getActorFullyAuthenticatedPlayer(::Actor const* actor);

    MCNAPI static ::std::set<::std::string> _getXuidsInKillProximity(::Actor const& killedActor, float xz, float y);

    MCNAPI static ::std::string _playerXuidsToString(::std::set<::std::string> const& xuids);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::ActorAcquiredItemEvent const& actorAcquiredItemEvent);

    MCNAPI ::EventResult $onEvent(::ActorKilledEvent const& actorKilledEvent);

    MCNAPI ::EventResult $onEvent(::PlayerUseNameTagEvent const& playerUseNameTagEvent);

    MCNAPI ::EventResult $onPlayerMove(::Player& player);

    MCNAPI ::EventResult $onPlayerPortalBuilt(::Player& player, ::DimensionType dimensionBuiltIn);

    MCNAPI ::EventResult
    $onPlayerPortalUsed(::Player& player, ::DimensionType fromDimension, ::DimensionType toDimension);

    MCNAPI ::EventResult $onPlayerPoweredBeacon(::Player const& player, int level);

    MCNAPI ::EventResult $onPlayerCraftedItem(
        ::Player&                   player,
        ::ItemInstance const&       craftedItem,
        bool                        recipeBook,
        bool                        hadSearchString,
        bool                        craftedAutomatically,
        int                         startingTabId,
        int                         endingTabId,
        int                         numTabsChanged,
        bool                        filterOn,
        bool                        recipeBookShown,
        ::std::vector<short> const& ingredientItemIDs
    );

    MCNAPI ::EventResult
    $onPlayerEnchantedItem(::Player& player, ::ItemStack const& item, ::ItemEnchants const& enchants);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForEventListenerDispatcher();
#endif
    // NOLINTEND
};

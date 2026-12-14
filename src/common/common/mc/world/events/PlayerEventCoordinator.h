#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/events/MinecraftEventing.h"
#endif
#include "mc/gameplayhandlers/CoordinatorResult.h"
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class ItemDescriptor;
class ItemEnchants;
class ItemInstance;
class ItemStack;
#endif
class Player;
class PlayerEventListener;
class PlayerGameplayHandler;
struct ActorUniqueID;
struct DealKineticDamageComponent;
#if defined(LL_PLAT_A)
struct DimensionType;
#endif
template <typename T0> class EventRef;
template <typename T0> struct MutablePlayerGameplayEvent;
#if defined(LL_PLAT_A)
template <typename T0> struct PlayerGameplayEvent;
#endif
// clang-format on

class PlayerEventCoordinator : public ::EventCoordinator<::PlayerEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::PlayerGameplayHandler> mPlayerGameplayHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PlayerEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::PlayerGameplayHandler& getPlayerGameplayHandler();

    MCNAPI void registerPlayerGameplayHandler(::std::unique_ptr<::PlayerGameplayHandler>&& handler);
#endif

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::MutablePlayerGameplayEvent<::CoordinatorResult>> event);

#if defined(LL_PLAT_A)
    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::PlayerGameplayEvent<::CoordinatorResult>> const& event);

    MCNAPI void sendEvent(::EventRef<::PlayerGameplayEvent<void>> const& event);

    MCNAPI void sendPlayerAwardAchievement(::Player& player, ::MinecraftEventing::AchievementIds achievement);

    MCNAPI void sendPlayerCaravanChanged(::Actor const& mob, int caravanCount);

    MCNAPI void sendPlayerCraftedItem(
        ::Player&                   player,
        ::ItemInstance const&       item,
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

    MCNAPI void sendPlayerDestroyedBlock(::Player& player, int x, int y, int z);

    MCNAPI void sendPlayerEnchantedItem(::Player& player, ::ItemStack const& item, ::ItemEnchants const& enchants);

    MCNAPI void sendPlayerItemEquipped(::Player& player, ::ItemInstance const& equippedItem, int equipmentSlotId);

    MCNAPI void sendPlayerItemPlaceInteraction(::Player& player, ::ItemInstance const& itemBeforeUse);

    MCNAPI void sendPlayerItemUseInteraction(::Player& player, ::ItemInstance const& itemBeforeUse);
#endif

    MCNAPI void sendPlayerKineticDamageDealt(
        ::Player&                           player,
        ::ActorUniqueID const&              target,
        ::DealKineticDamageComponent const& dealKinematicDamageComponent
    );

#if defined(LL_PLAT_A)
    MCNAPI void sendPlayerMove(::Player& player);

    MCNAPI void sendPlayerNamedItem(::Player& player, ::ItemDescriptor const& item);

    MCNAPI void
    sendPlayerPiglinBarter(::Player& player, ::std::string const& item, bool const wasTargetingBarteringPlayer);

    MCNAPI void sendPlayerPortalBuilt(::Player& player, ::DimensionType dimensionBuiltIn);

    MCNAPI void sendPlayerPortalUsed(::Player& player, ::DimensionType fromDimension, ::DimensionType toDimension);

    MCNAPI void sendPlayerPoweredBeacon(::Player const& player, int level);

    MCNAPI void sendPlayerSaved(::Player& player);

    MCNAPI void sendPlayerSlide(::Player& player);

    MCNAPI void sendPlayerSmithiedItem(::Player& player, ::ItemDescriptor const& templateItem);

    MCNAPI void sendPlayerTargetBlockHit(::Player& player, int const signalStrength);

    MCNAPI void sendPlayerTeleported(::Player& player);

    MCNAPI void sendPlayerTeleported(::Player& player, float metersTravelled);

    MCNAPI void sendPlayerTick(::Player& player);

    MCNAPI void sendPlayerWaxOnWaxOff(::Player& player, int const blockID);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/MinecraftEventing.h"
#include "mc/events/NetworkType.h"
#include "mc/network/packet/PlayerActionType.h"
#include "mc/world/actor/player/persona/ProfileType.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class Actor;
class Block;
class BlockPos;
class EntityContext;
class IClientInstance;
class ItemDescriptor;
class ItemEnchants;
class ItemInstance;
class ItemStack;
class LocalPlayer;
class Player;
class Vec2;
struct ActorUniqueID;
struct DealKineticDamageComponent;
struct DimensionType;
struct PlayerNotificationEvent;
// clang-format on

class PlayerEventListener {
public:
    // PlayerEventListener inner types define
    using EventType = ::PlayerNotificationEvent;

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~PlayerEventListener() = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~PlayerEventListener();
#endif

    virtual ::EventResult onPlayerAwardAchievement(::Player& player, ::MinecraftEventing::AchievementIds achievement);

    virtual ::EventResult onPlayerPortalBuilt(::Player& player, ::DimensionType dimensionBuiltIn);

    virtual ::EventResult
    onPlayerPortalUsed(::Player& player, ::DimensionType fromDimension, ::DimensionType toDimension);

#if !defined(LL_PLAT_A)
    virtual ::EventResult onPlayerPoweredBeacon(::Player const& player, int level);
#endif

#if defined(LL_PLAT_A)
    virtual ::EventResult onPlayerPoweredBeacon(::Player const& player, int const level);
#endif

    virtual ::EventResult onPlayerCaravanChanged(::Actor const& mob, int caravanCount);

    virtual ::EventResult onPlayerSaved(::Player& player);

    virtual ::EventResult onPlayerInput(::EntityContext& entity);

    virtual ::EventResult onPlayerAuthInputReceived(::Player&);

    virtual ::EventResult onPlayerAuthInputApplied(::Player&);

    virtual ::EventResult onPlayerTurn(::Player& player, ::Vec2& turnDelta);

    virtual ::EventResult onCameraSetPlayerRot(::Player& player, ::Vec2 const& rotation);

    virtual ::EventResult onStartDestroyBlock(::Player& player, ::BlockPos const& pos, uchar& face);

    virtual ::EventResult onPlayerAction(::Player& player, ::PlayerActionType type, ::BlockPos const& pos, int data);

    virtual ::EventResult onLocalPlayerDeath(::IClientInstance& client, ::LocalPlayer& player);

    virtual ::EventResult onLocalPlayerRespawn(::IClientInstance& client, ::LocalPlayer& player);

    virtual ::EventResult onLocalPlayerOpenInventory(::IClientInstance&, ::LocalPlayer&);

    virtual ::EventResult onLocalPlayerOpenTrading(::IClientInstance&, ::LocalPlayer&, ::ActorUniqueID const&, bool);

    virtual ::EventResult onPlayerMove(::Player& player);

    virtual ::EventResult onPlayerSlide(::Player& player);

#if !defined(LL_PLAT_A)
    virtual ::EventResult onPlayerTargetBlockHit(::Player& player, int signalStrength);
#endif

#if defined(LL_PLAT_A)
    virtual ::EventResult onPlayerTargetBlockHit(::Player& player, int const signalStrength);
#endif

    virtual ::EventResult onPlayerTick(::Player& player);

    virtual ::EventResult onPlayerStartRiding(::Player& player, ::Actor& vehicle);

    virtual ::EventResult
    onPlayerStopRiding(::Player& player, bool exitFromPassenger, bool entityIsBeingDestroyed, bool switchingVehicles);

#if !defined(LL_PLAT_A)
    virtual ::EventResult onPlayerCreated(
        ::LocalPlayer&         player,
        ::persona::ProfileType personaSlot,
        ::std::string const&   classicSkinId,
        bool                   usingClassicSkin,
        ::NetworkType          networkType
    );
#endif

#if defined(LL_PLAT_A)
    virtual ::EventResult onPlayerCreated(
        ::LocalPlayer&               player,
        ::persona::ProfileType const personaSlot,
        ::std::string const&         classicSkinId,
        bool                         usingClassicSkin,
        ::NetworkType                networkType
    );
#endif

    virtual ::EventResult onPlayerTeleported(::Player& player);

    virtual ::EventResult onPlayerTeleported(::Player&, float);

    virtual ::EventResult onPlayerAttackedActor(::Player& player, ::Actor& target);

    virtual ::EventResult onPlayerDestroyedBlock(::Player& player, int x, int y, int z);

    virtual ::EventResult onPlayerDestroyedBlock(::Player& player, ::Block const& block);

    virtual ::EventResult onPlayerEquippedArmor(::Player& player, ::ItemDescriptor const& item);

    virtual ::EventResult
    onPlayerEnchantedItem(::Player& player, ::ItemStack const& item, ::ItemEnchants const& enchants);

    virtual ::EventResult onPlayerNamedItem(::Player& player, ::ItemDescriptor const& item);

    virtual ::EventResult onPlayerItemUseInteraction(::Player& player, ::ItemInstance const& itemBeforeUse);

    virtual ::EventResult onPlayerItemPlaceInteraction(::Player& player, ::ItemInstance const& itemBeforeUse);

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
    );

    virtual ::EventResult onPlayerSmithiedItem(::Player&, ::ItemDescriptor const&);

    virtual ::EventResult
    onPlayerItemEquipped(::Player& player, ::ItemInstance const& equippedItem, int equipmentSlotId);

    virtual ::EventResult
    onPlayerPiglinBarter(::Player& player, ::std::string const& item, bool wasTargetingBarteringPlayer);

#if !defined(LL_PLAT_A)
    virtual ::EventResult onPlayerWaxOnWaxOff(::Player& player, int blockID);
#endif

#if defined(LL_PLAT_A)
    virtual ::EventResult onPlayerWaxOnWaxOff(::Player& player, int const blockID);
#endif

    virtual ::EventResult onPlayerKineticDamageDealt(
        ::Player&                           player,
        ::ActorUniqueID const&              target,
        ::DealKineticDamageComponent const& dealKinematicDamageComponent
    );

    virtual ::EventResult onEvent(::PlayerNotificationEvent const& event);

    virtual ::EventResult onShowDataDrivenScreen(::LocalPlayer&, ::std::string const&, uint, ::std::optional<uint>);

    virtual ::EventResult onCloseDataDrivenScreen(::LocalPlayer&, uint);

    virtual ::EventResult onCloseAllDataDrivenScreens(::LocalPlayer&);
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
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerAwardAchievement(
        ::Player&                           player,
        ::MinecraftEventing::AchievementIds achievement
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerPortalBuilt(::Player& player, ::DimensionType dimensionBuiltIn);

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onPlayerPortalUsed(::Player& player, ::DimensionType fromDimension, ::DimensionType toDimension);

#if !defined(LL_PLAT_A)
    MCFOLD ::EventResult $onPlayerPoweredBeacon(::Player const& player, int level);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onPlayerPoweredBeacon(::Player const& player, int const level);
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerCaravanChanged(::Actor const& mob, int caravanCount);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerSaved(::Player& player);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerInput(::EntityContext& entity);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerAuthInputReceived(::Player&);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerAuthInputApplied(::Player&);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerTurn(::Player& player, ::Vec2& turnDelta);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onCameraSetPlayerRot(::Player& player, ::Vec2 const& rotation);

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onStartDestroyBlock(::Player& player, ::BlockPos const& pos, uchar& face);

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onPlayerAction(::Player& player, ::PlayerActionType type, ::BlockPos const& pos, int data);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onLocalPlayerDeath(::IClientInstance& client, ::LocalPlayer& player);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onLocalPlayerRespawn(::IClientInstance& client, ::LocalPlayer& player);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onLocalPlayerOpenInventory(::IClientInstance&, ::LocalPlayer&);

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onLocalPlayerOpenTrading(::IClientInstance&, ::LocalPlayer&, ::ActorUniqueID const&, bool);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerMove(::Player& player);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerSlide(::Player& player);

#if !defined(LL_PLAT_A)
    MCFOLD ::EventResult $onPlayerTargetBlockHit(::Player& player, int signalStrength);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onPlayerTargetBlockHit(::Player& player, int const signalStrength);
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerTick(::Player& player);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerStartRiding(::Player& player, ::Actor& vehicle);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerStopRiding(
        ::Player& player,
        bool      exitFromPassenger,
        bool      entityIsBeingDestroyed,
        bool      switchingVehicles
    );

#if !defined(LL_PLAT_A)
    MCFOLD ::EventResult $onPlayerCreated(
        ::LocalPlayer&         player,
        ::persona::ProfileType personaSlot,
        ::std::string const&   classicSkinId,
        bool                   usingClassicSkin,
        ::NetworkType          networkType
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onPlayerCreated(
        ::LocalPlayer&               player,
        ::persona::ProfileType const personaSlot,
        ::std::string const&         classicSkinId,
        bool                         usingClassicSkin,
        ::NetworkType                networkType
    );
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerTeleported(::Player& player);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerTeleported(::Player&, float);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerAttackedActor(::Player& player, ::Actor& target);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerDestroyedBlock(::Player& player, int x, int y, int z);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerDestroyedBlock(::Player& player, ::Block const& block);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerEquippedArmor(::Player& player, ::ItemDescriptor const& item);

    MCNAPI ::EventResult
    $onPlayerEnchantedItem(::Player& player, ::ItemStack const& item, ::ItemEnchants const& enchants);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerNamedItem(::Player& player, ::ItemDescriptor const& item);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerItemUseInteraction(
        ::Player&             player,
        ::ItemInstance const& itemBeforeUse
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerItemPlaceInteraction(
        ::Player&             player,
        ::ItemInstance const& itemBeforeUse
    );

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerCraftedItem(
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

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerSmithiedItem(::Player&, ::ItemDescriptor const&);

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onPlayerItemEquipped(::Player& player, ::ItemInstance const& equippedItem, int equipmentSlotId);

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onPlayerPiglinBarter(::Player& player, ::std::string const& item, bool wasTargetingBarteringPlayer);

#if !defined(LL_PLAT_A)
    MCFOLD ::EventResult $onPlayerWaxOnWaxOff(::Player& player, int blockID);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::EventResult $onPlayerWaxOnWaxOff(::Player& player, int const blockID);
#endif

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onPlayerKineticDamageDealt(
        ::Player&                           player,
        ::ActorUniqueID const&              target,
        ::DealKineticDamageComponent const& dealKinematicDamageComponent
    );

#if !defined(LL_PLAT_S)
    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onEvent(::PlayerNotificationEvent const& event);
#endif

    LL_PLATVAL_CA(
        MCFOLD,
        MCNAPI
    )::EventResult $onShowDataDrivenScreen(::LocalPlayer&, ::std::string const&, uint, ::std::optional<uint>);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onCloseDataDrivenScreen(::LocalPlayer&, uint);

    LL_PLATVAL_CA(MCFOLD, MCNAPI)::EventResult $onCloseAllDataDrivenScreens(::LocalPlayer&);
    // NOLINTEND
};

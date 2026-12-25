#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/ActorAcquiredItemEvent.h"
#include "mc/world/events/ActorAddEffectEvent.h"
#include "mc/world/events/ActorAnimationChangedEvent.h"
#include "mc/world/events/ActorAttackEvent.h"
#include "mc/world/events/ActorBeforeAcquireItemEvent.h"
#include "mc/world/events/ActorBeforeHealEvent.h"
#include "mc/world/events/ActorBeforeHurtEvent.h"
#include "mc/world/events/ActorCarriedItemChangedEvent.h"
#include "mc/world/events/ActorDefinitionEndedEvent.h"
#include "mc/world/events/ActorDefinitionStartedEvent.h"
#include "mc/world/events/ActorDefinitionTriggeredEvent.h"
#include "mc/world/events/ActorDiedEvent.h"
#include "mc/world/events/ActorDroppedItemEvent.h"
#include "mc/world/events/ActorEquippedArmorEvent.h"
#include "mc/world/events/ActorGriefingBlockEvent.h"
#include "mc/world/events/ActorHealEvent.h"
#include "mc/world/events/ActorHealthChangedEvent.h"
#include "mc/world/events/ActorHurtEvent.h"
#include "mc/world/events/ActorInsideBlockEvent.h"
#include "mc/world/events/ActorItemEventAfterDroppedItem.h"
#include "mc/world/events/ActorItemEventBeforeDroppedItem.h"
#include "mc/world/events/ActorKilledEvent.h"
#include "mc/world/events/ActorPlacedItemEvent.h"
#include "mc/world/events/ActorRemoveEffectEvent.h"
#include "mc/world/events/ActorRemovedEvent.h"
#include "mc/world/events/ActorStandOnBlockEvent.h"
#include "mc/world/events/ActorStartRidingEvent.h"
#include "mc/world/events/ActorStopRidingEvent.h"
#include "mc/world/events/ActorUpgradeEndedEvent.h"
#include "mc/world/events/ActorUpgradeStartedEvent.h"
#include "mc/world/events/ActorUpgradeTriggeredEvent.h"
#include "mc/world/events/ActorUseItemEvent.h"
#include "mc/world/events/BeforeMountTamingEvent.h"
#include "mc/world/events/BeforeTamingEvent.h"
#include "mc/world/events/BeforeWatchdogTerminateEvent.h"
#include "mc/world/events/BlockPatternPostEvent.h"
#include "mc/world/events/BlockPatternPreEvent.h"
#include "mc/world/events/BlockRandomTickEvent.h"
#include "mc/world/events/BlockTryDestroyByPlayerEvent.h"
#include "mc/world/events/BlockTryPlaceByPlayerEvent.h"
#include "mc/world/events/ButtonPushEvent.h"
#include "mc/world/events/ChatEvent.h"
#include "mc/world/events/ChestBlockTryPairEvent.h"
#include "mc/world/events/CraftUISetResultNameEvent.h"
#include "mc/world/events/CraftUpdateResultItemClientEvent.h"
#include "mc/world/events/ExplosionStartedEvent.h"
#include "mc/world/events/IncomingPacketEvent.h"
#include "mc/world/events/ItemCompleteUseEvent.h"
#include "mc/world/events/ItemDefinitionEventTriggeredEvent.h"
#include "mc/world/events/ItemReleaseUseEvent.h"
#include "mc/world/events/ItemStartUseEvent.h"
#include "mc/world/events/ItemStartUseOnEvent.h"
#include "mc/world/events/ItemStopUseEvent.h"
#include "mc/world/events/ItemStopUseOnEvent.h"
#include "mc/world/events/ItemUseEvent.h"
#include "mc/world/events/ItemUseOnEvent.h"
#include "mc/world/events/ItemUsedOnEvent.h"
#include "mc/world/events/KnockBackEvent.h"
#include "mc/world/events/LevelAddedActorEvent.h"
#include "mc/world/events/LevelBroadcastEvent.h"
#include "mc/world/events/LevelDayCycleEvent.h"
#include "mc/world/events/LevelGameRuleChangeEvent.h"
#include "mc/world/events/LevelStartLeaveGameEvent.h"
#include "mc/world/events/LevelTickingAreaFinishedLoadingEvent.h"
#include "mc/world/events/LevelWeatherChangedEvent.h"
#include "mc/world/events/LeverActionEvent.h"
#include "mc/world/events/MountTamingEvent.h"
#include "mc/world/events/OutgoingPacketEvent.h"
#include "mc/world/events/PistonActionEvent.h"
#include "mc/world/events/PlayerAddEvent.h"
#include "mc/world/events/PlayerAddExpEvent.h"
#include "mc/world/events/PlayerAddLevelEvent.h"
#include "mc/world/events/PlayerArmorExchangeEvent.h"
#include "mc/world/events/PlayerCloseContainerEvent.h"
#include "mc/world/events/PlayerClosedContainerEvent.h"
#include "mc/world/events/PlayerCraftRecipeAfterEvent.h"
#include "mc/world/events/PlayerCursorItemGrabEvent.h"
#include "mc/world/events/PlayerCursorItemReleaseEvent.h"
#include "mc/world/events/PlayerDamageEvent.h"
#include "mc/world/events/PlayerDataDrivenScreenClosedEvent.h"
#include "mc/world/events/PlayerDestroyBlockEvent.h"
#include "mc/world/events/PlayerDimensionChangeAfterEvent.h"
#include "mc/world/events/PlayerDimensionChangeBeforeEvent.h"
#include "mc/world/events/PlayerDisconnectEvent.h"
#include "mc/world/events/PlayerDropItemEvent.h"
#include "mc/world/events/PlayerEatFoodEvent.h"
#include "mc/world/events/PlayerEmoteEvent.h"
#include "mc/world/events/PlayerFormCloseEvent.h"
#include "mc/world/events/PlayerFormResponseEvent.h"
#include "mc/world/events/PlayerGameModeChangeEvent.h"
#include "mc/world/events/PlayerGetExperienceOrbEvent.h"
#include "mc/world/events/PlayerHasInvalidContainerEvent.h"
#include "mc/world/events/PlayerHotbarSelectedSlotChangeEvent.h"
#include "mc/world/events/PlayerInitialSpawnEvent.h"
#include "mc/world/events/PlayerInputModeChangeEvent.h"
#include "mc/world/events/PlayerInputPermissionCategoryChangeEvent.h"
#include "mc/world/events/PlayerInteractEvent.h"
#include "mc/world/events/PlayerInteractWithBlockAfterEvent.h"
#include "mc/world/events/PlayerInteractWithBlockBeforeEvent.h"
#include "mc/world/events/PlayerInteractWithEntityAfterEvent.h"
#include "mc/world/events/PlayerInteractWithEntityBeforeEvent.h"
#include "mc/world/events/PlayerInventoryItemChangeEvent.h"
#include "mc/world/events/PlayerItemAttackEntityBeforeEvent.h"
#include "mc/world/events/PlayerMeCommandEvent.h"
#include "mc/world/events/PlayerOpenContainerEvent.h"
#include "mc/world/events/PlayerOpenedContainerEvent.h"
#include "mc/world/events/PlayerRespawnEvent.h"
#include "mc/world/events/PlayerSayCommandEvent.h"
#include "mc/world/events/PlayerScriptInputEvent.h"
#include "mc/world/events/PlayerSelectedItemChangedEvent.h"
#include "mc/world/events/PlayerShootArrowEvent.h"
#include "mc/world/events/PlayerSkinLoadedClientEvent.h"
#include "mc/world/events/PlayerSleepStateChangeEvent.h"
#include "mc/world/events/PlayerStopLoadingEvent.h"
#include "mc/world/events/PlayerSwingStartEvent.h"
#include "mc/world/events/PlayerTellCommandEvent.h"
#include "mc/world/events/PlayerTellRawCommandEvent.h"
#include "mc/world/events/PlayerTitleCommandEvent.h"
#include "mc/world/events/PlayerTitleRawCommandEvent.h"
#include "mc/world/events/PlayerUpdateInteractionEvent.h"
#include "mc/world/events/PlayerUseNameTagEvent.h"
#include "mc/world/events/PlayerViewPerspectiveChangedEvent.h"
#include "mc/world/events/PressurePlatePopEvent.h"
#include "mc/world/events/PressurePlatePushEvent.h"
#include "mc/world/events/ProjectileHitEvent.h"
#include "mc/world/events/ScreenSizeChangedEvent.h"
#include "mc/world/events/ScriptCommandMessageEvent.h"
#include "mc/world/events/ScriptModuleShutdownEvent.h"
#include "mc/world/events/ScriptModuleStartupEvent.h"
#include "mc/world/events/ScriptingWorldInitializeEvent.h"
#include "mc/world/events/ServerInstanceLeaveGameDoneEvent.h"
#include "mc/world/events/ServerInstanceRequestResourceReload.h"
#include "mc/world/events/ShapedRecipeTriggeredEvent.h"
#include "mc/world/events/TamingEvent.h"
#include "mc/world/events/TargetBlockHitEvent.h"
#include "mc/world/events/TripWireTripEvent.h"
#include "mc/world/events/WorldClockRestartEvent.h"
#include "mc/world/events/details/ValueOrRef.h"
#include "mc/world/level/LevelSoundBroadcastEvent.h"

template <typename... T0>
class EventVariantImpl {};

template <>
class EventVariantImpl<
    ::ActorAcquiredItemEvent const,
    ::ActorAnimationChangedEvent const,
    ::ActorAttackEvent const,
    ::ActorCarriedItemChangedEvent const,
    ::ActorDefinitionTriggeredEvent const,
    ::ActorDefinitionEndedEvent const,
    ::ActorDiedEvent const,
    ::ActorDroppedItemEvent const,
    ::ActorEquippedArmorEvent const,
    ::ActorHealEvent const,
    ::ActorHurtEvent const,
    ::ActorHealthChangedEvent const,
    ::ActorKilledEvent const,
    ::ActorPlacedItemEvent const,
    ::ActorRemovedEvent const,
    ::ActorRemoveEffectEvent const,
    ::ActorStartRidingEvent const,
    ::ActorUpgradeTriggeredEvent const,
    ::ActorUpgradeEndedEvent const,
    ::ActorUseItemEvent const,
    ::KnockBackEvent const,
    ::MountTamingEvent const,
    ::TamingEvent const,
    ::ActorItemEventAfterDroppedItem const,
    ::ProjectileHitEvent const,
    ::ActorGriefingBlockEvent const,
    ::ActorStopRidingEvent const,
    ::ActorItemEventBeforeDroppedItem const,
    ::ActorDefinitionStartedEvent const,
    ::ActorAddEffectEvent const,
    ::ActorBeforeAcquireItemEvent const,
    ::ActorBeforeHealEvent const,
    ::ActorBeforeHurtEvent const,
    ::BeforeTamingEvent const,
    ::BeforeMountTamingEvent const,
    ::ActorUpgradeStartedEvent const> {
public:
    // EventVariantImpl<ActorAcquiredItemEvent const, ActorAnimationChangedEvent const, ActorAttackEvent const,
    // ActorCarriedItemChangedEvent const, ActorDefinitionTriggeredEvent const, ActorDefinitionEndedEvent const,
    // ActorDiedEvent const, ActorDroppedItemEvent const, ActorEquippedArmorEvent const, ActorHealEvent const,
    // ActorHurtEvent const, ActorHealthChangedEvent const, ActorKilledEvent const, ActorPlacedItemEvent const,
    // ActorRemovedEvent const, ActorRemoveEffectEvent const, ActorStartRidingEvent const, ActorUpgradeTriggeredEvent
    // const, ActorUpgradeEndedEvent const, ActorUseItemEvent const, KnockBackEvent const, MountTamingEvent const,
    // TamingEvent const, ActorItemEventAfterDroppedItem const, ProjectileHitEvent const, ActorGriefingBlockEvent const,
    // ActorStopRidingEvent const, ActorItemEventBeforeDroppedItem const, ActorDefinitionStartedEvent const,
    // ActorAddEffectEvent const, ActorBeforeAcquireItemEvent const, ActorBeforeHealEvent const, ActorBeforeHurtEvent
    // const, BeforeTamingEvent const, BeforeMountTamingEvent const, ActorUpgradeStartedEvent const> inner types define
#if !defined(LL_PLAT_A)
    using event_variant_t = ::EventVariantImpl<
        ::ActorAcquiredItemEvent const,
        ::ActorAnimationChangedEvent const,
        ::ActorAttackEvent const,
        ::ActorCarriedItemChangedEvent const,
        ::ActorDefinitionTriggeredEvent const,
        ::ActorDefinitionEndedEvent const,
        ::ActorDiedEvent const,
        ::ActorDroppedItemEvent const,
        ::ActorEquippedArmorEvent const,
        ::ActorHealEvent const,
        ::ActorHurtEvent const,
        ::ActorHealthChangedEvent const,
        ::ActorKilledEvent const,
        ::ActorPlacedItemEvent const,
        ::ActorRemovedEvent const,
        ::ActorRemoveEffectEvent const,
        ::ActorStartRidingEvent const,
        ::ActorUpgradeTriggeredEvent const,
        ::ActorUpgradeEndedEvent const,
        ::ActorUseItemEvent const,
        ::KnockBackEvent const,
        ::MountTamingEvent const,
        ::TamingEvent const,
        ::ActorItemEventAfterDroppedItem const,
        ::ProjectileHitEvent const,
        ::ActorGriefingBlockEvent const,
        ::ActorStopRidingEvent const,
        ::ActorItemEventBeforeDroppedItem const,
        ::ActorDefinitionStartedEvent const,
        ::ActorAddEffectEvent const,
        ::ActorBeforeAcquireItemEvent const,
        ::ActorBeforeHealEvent const,
        ::ActorBeforeHurtEvent const,
        ::BeforeTamingEvent const,
        ::BeforeMountTamingEvent const,
        ::ActorUpgradeStartedEvent const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::ActorAcquiredItemEvent const>,
        ::Details::ValueOrRef<::ActorAnimationChangedEvent const>,
        ::Details::ValueOrRef<::ActorAttackEvent const>,
        ::Details::ValueOrRef<::ActorCarriedItemChangedEvent const>,
        ::Details::ValueOrRef<::ActorDefinitionTriggeredEvent const>,
        ::Details::ValueOrRef<::ActorDefinitionEndedEvent const>,
        ::Details::ValueOrRef<::ActorDiedEvent const>,
        ::Details::ValueOrRef<::ActorDroppedItemEvent const>,
        ::Details::ValueOrRef<::ActorEquippedArmorEvent const>,
        ::Details::ValueOrRef<::ActorHealEvent const>,
        ::Details::ValueOrRef<::ActorHurtEvent const>,
        ::Details::ValueOrRef<::ActorHealthChangedEvent const>,
        ::Details::ValueOrRef<::ActorKilledEvent const>,
        ::Details::ValueOrRef<::ActorPlacedItemEvent const>,
        ::Details::ValueOrRef<::ActorRemovedEvent const>,
        ::Details::ValueOrRef<::ActorRemoveEffectEvent const>,
        ::Details::ValueOrRef<::ActorStartRidingEvent const>,
        ::Details::ValueOrRef<::ActorUpgradeTriggeredEvent const>,
        ::Details::ValueOrRef<::ActorUpgradeEndedEvent const>,
        ::Details::ValueOrRef<::ActorUseItemEvent const>,
        ::Details::ValueOrRef<::KnockBackEvent const>,
        ::Details::ValueOrRef<::MountTamingEvent const>,
        ::Details::ValueOrRef<::TamingEvent const>,
        ::Details::ValueOrRef<::ActorItemEventAfterDroppedItem const>,
        ::Details::ValueOrRef<::ProjectileHitEvent const>,
        ::Details::ValueOrRef<::ActorGriefingBlockEvent const>,
        ::Details::ValueOrRef<::ActorStopRidingEvent const>,
        ::Details::ValueOrRef<::ActorItemEventBeforeDroppedItem const>,
        ::Details::ValueOrRef<::ActorDefinitionStartedEvent const>,
        ::Details::ValueOrRef<::ActorAddEffectEvent const>,
        ::Details::ValueOrRef<::ActorBeforeAcquireItemEvent const>,
        ::Details::ValueOrRef<::ActorBeforeHealEvent const>,
        ::Details::ValueOrRef<::ActorBeforeHurtEvent const>,
        ::Details::ValueOrRef<::BeforeTamingEvent const>,
        ::Details::ValueOrRef<::BeforeMountTamingEvent const>,
        ::Details::ValueOrRef<::ActorUpgradeStartedEvent const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::ActorAcquiredItemEvent const>,
        ::Details::ValueOrRef<::ActorAnimationChangedEvent const>,
        ::Details::ValueOrRef<::ActorAttackEvent const>,
        ::Details::ValueOrRef<::ActorCarriedItemChangedEvent const>,
        ::Details::ValueOrRef<::ActorDefinitionTriggeredEvent const>,
        ::Details::ValueOrRef<::ActorDefinitionEndedEvent const>,
        ::Details::ValueOrRef<::ActorDiedEvent const>,
        ::Details::ValueOrRef<::ActorDroppedItemEvent const>,
        ::Details::ValueOrRef<::ActorEquippedArmorEvent const>,
        ::Details::ValueOrRef<::ActorHealEvent const>,
        ::Details::ValueOrRef<::ActorHurtEvent const>,
        ::Details::ValueOrRef<::ActorHealthChangedEvent const>,
        ::Details::ValueOrRef<::ActorKilledEvent const>,
        ::Details::ValueOrRef<::ActorPlacedItemEvent const>,
        ::Details::ValueOrRef<::ActorRemovedEvent const>,
        ::Details::ValueOrRef<::ActorRemoveEffectEvent const>,
        ::Details::ValueOrRef<::ActorStartRidingEvent const>,
        ::Details::ValueOrRef<::ActorUpgradeTriggeredEvent const>,
        ::Details::ValueOrRef<::ActorUpgradeEndedEvent const>,
        ::Details::ValueOrRef<::ActorUseItemEvent const>,
        ::Details::ValueOrRef<::KnockBackEvent const>,
        ::Details::ValueOrRef<::MountTamingEvent const>,
        ::Details::ValueOrRef<::TamingEvent const>,
        ::Details::ValueOrRef<::ActorItemEventAfterDroppedItem const>,
        ::Details::ValueOrRef<::ProjectileHitEvent const>,
        ::Details::ValueOrRef<::ActorGriefingBlockEvent const>,
        ::Details::ValueOrRef<::ActorStopRidingEvent const>,
        ::Details::ValueOrRef<::ActorItemEventBeforeDroppedItem const>,
        ::Details::ValueOrRef<::ActorDefinitionStartedEvent const>,
        ::Details::ValueOrRef<::ActorAddEffectEvent const>,
        ::Details::ValueOrRef<::ActorBeforeAcquireItemEvent const>,
        ::Details::ValueOrRef<::ActorBeforeHealEvent const>,
        ::Details::ValueOrRef<::ActorBeforeHurtEvent const>,
        ::Details::ValueOrRef<::BeforeTamingEvent const>,
        ::Details::ValueOrRef<::BeforeMountTamingEvent const>,
        ::Details::ValueOrRef<::ActorUpgradeStartedEvent const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<
            ::ActorAcquiredItemEvent const,
            ::ActorAnimationChangedEvent const,
            ::ActorAttackEvent const,
            ::ActorCarriedItemChangedEvent const,
            ::ActorDefinitionTriggeredEvent const,
            ::ActorDefinitionEndedEvent const,
            ::ActorDiedEvent const,
            ::ActorDroppedItemEvent const,
            ::ActorEquippedArmorEvent const,
            ::ActorHealEvent const,
            ::ActorHurtEvent const,
            ::ActorHealthChangedEvent const,
            ::ActorKilledEvent const,
            ::ActorPlacedItemEvent const,
            ::ActorRemovedEvent const,
            ::ActorRemoveEffectEvent const,
            ::ActorStartRidingEvent const,
            ::ActorUpgradeTriggeredEvent const,
            ::ActorUpgradeEndedEvent const,
            ::ActorUseItemEvent const,
            ::KnockBackEvent const,
            ::MountTamingEvent const,
            ::TamingEvent const,
            ::ActorItemEventAfterDroppedItem const,
            ::ProjectileHitEvent const,
            ::ActorGriefingBlockEvent const,
            ::ActorStopRidingEvent const,
            ::ActorItemEventBeforeDroppedItem const,
            ::ActorDefinitionStartedEvent const,
            ::ActorAddEffectEvent const,
            ::ActorBeforeAcquireItemEvent const,
            ::ActorBeforeHealEvent const,
            ::ActorBeforeHurtEvent const,
            ::BeforeTamingEvent const,
            ::BeforeMountTamingEvent const,
            ::ActorUpgradeStartedEvent const> const&
    );

    EventVariantImpl(
        ::EventVariantImpl<
            ::ActorAcquiredItemEvent const,
            ::ActorAnimationChangedEvent const,
            ::ActorAttackEvent const,
            ::ActorCarriedItemChangedEvent const,
            ::ActorDefinitionTriggeredEvent const,
            ::ActorDefinitionEndedEvent const,
            ::ActorDiedEvent const,
            ::ActorDroppedItemEvent const,
            ::ActorEquippedArmorEvent const,
            ::ActorHealEvent const,
            ::ActorHurtEvent const,
            ::ActorHealthChangedEvent const,
            ::ActorKilledEvent const,
            ::ActorPlacedItemEvent const,
            ::ActorRemovedEvent const,
            ::ActorRemoveEffectEvent const,
            ::ActorStartRidingEvent const,
            ::ActorUpgradeTriggeredEvent const,
            ::ActorUpgradeEndedEvent const,
            ::ActorUseItemEvent const,
            ::KnockBackEvent const,
            ::MountTamingEvent const,
            ::TamingEvent const,
            ::ActorItemEventAfterDroppedItem const,
            ::ProjectileHitEvent const,
            ::ActorGriefingBlockEvent const,
            ::ActorStopRidingEvent const,
            ::ActorItemEventBeforeDroppedItem const,
            ::ActorDefinitionStartedEvent const,
            ::ActorAddEffectEvent const,
            ::ActorBeforeAcquireItemEvent const,
            ::ActorBeforeHealEvent const,
            ::ActorBeforeHurtEvent const,
            ::BeforeTamingEvent const,
            ::BeforeMountTamingEvent const,
            ::ActorUpgradeStartedEvent const>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class EventVariantImpl<
    ::BeforeWatchdogTerminateEvent const,
    ::ScriptCommandMessageEvent const,
    ::ScriptModuleStartupEvent const,
    ::ScriptModuleShutdownEvent const> {
public:
    // EventVariantImpl<BeforeWatchdogTerminateEvent const, ScriptCommandMessageEvent const, ScriptModuleStartupEvent
    // const, ScriptModuleShutdownEvent const> inner types define
#if !defined(LL_PLAT_A)
    using event_variant_t = ::EventVariantImpl<
        ::BeforeWatchdogTerminateEvent const,
        ::ScriptCommandMessageEvent const,
        ::ScriptModuleStartupEvent const,
        ::ScriptModuleShutdownEvent const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::BeforeWatchdogTerminateEvent const>,
        ::Details::ValueOrRef<::ScriptCommandMessageEvent const>,
        ::Details::ValueOrRef<::ScriptModuleStartupEvent const>,
        ::Details::ValueOrRef<::ScriptModuleShutdownEvent const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::BeforeWatchdogTerminateEvent const>,
        ::Details::ValueOrRef<::ScriptCommandMessageEvent const>,
        ::Details::ValueOrRef<::ScriptModuleStartupEvent const>,
        ::Details::ValueOrRef<::ScriptModuleShutdownEvent const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<
            ::BeforeWatchdogTerminateEvent const,
            ::ScriptCommandMessageEvent const,
            ::ScriptModuleStartupEvent const,
            ::ScriptModuleShutdownEvent const> const&
    );

    EventVariantImpl(
        ::EventVariantImpl<
            ::BeforeWatchdogTerminateEvent const,
            ::ScriptCommandMessageEvent const,
            ::ScriptModuleStartupEvent const,
            ::ScriptModuleShutdownEvent const>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class EventVariantImpl<
    ::BlockPatternPostEvent const,
    ::ActorInsideBlockEvent const,
    ::ActorStandOnBlockEvent const,
    ::BlockPatternPreEvent const,
    ::BlockRandomTickEvent const,
    ::ChestBlockTryPairEvent const,
    ::PistonActionEvent const,
    ::LeverActionEvent const,
    ::ButtonPushEvent const,
    ::PressurePlatePushEvent const,
    ::PressurePlatePopEvent const,
    ::TargetBlockHitEvent const,
    ::TripWireTripEvent const,
    ::BlockTryPlaceByPlayerEvent const,
    ::CraftUISetResultNameEvent const,
    ::ExplosionStartedEvent const,
    ::BlockTryDestroyByPlayerEvent const> {
public:
    // EventVariantImpl<BlockPatternPostEvent const, ActorInsideBlockEvent const, ActorStandOnBlockEvent const,
    // BlockPatternPreEvent const, BlockRandomTickEvent const, ChestBlockTryPairEvent const, PistonActionEvent const,
    // LeverActionEvent const, ButtonPushEvent const, PressurePlatePushEvent const, PressurePlatePopEvent const,
    // TargetBlockHitEvent const, TripWireTripEvent const, BlockTryPlaceByPlayerEvent const, CraftUISetResultNameEvent
    // const, ExplosionStartedEvent const, BlockTryDestroyByPlayerEvent const> inner types define
#if !defined(LL_PLAT_A)
    using event_variant_t = ::EventVariantImpl<
        ::BlockPatternPostEvent const,
        ::ActorInsideBlockEvent const,
        ::ActorStandOnBlockEvent const,
        ::BlockPatternPreEvent const,
        ::BlockRandomTickEvent const,
        ::ChestBlockTryPairEvent const,
        ::PistonActionEvent const,
        ::LeverActionEvent const,
        ::ButtonPushEvent const,
        ::PressurePlatePushEvent const,
        ::PressurePlatePopEvent const,
        ::TargetBlockHitEvent const,
        ::TripWireTripEvent const,
        ::BlockTryPlaceByPlayerEvent const,
        ::CraftUISetResultNameEvent const,
        ::ExplosionStartedEvent const,
        ::BlockTryDestroyByPlayerEvent const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::BlockPatternPostEvent const>,
        ::Details::ValueOrRef<::ActorInsideBlockEvent const>,
        ::Details::ValueOrRef<::ActorStandOnBlockEvent const>,
        ::Details::ValueOrRef<::BlockPatternPreEvent const>,
        ::Details::ValueOrRef<::BlockRandomTickEvent const>,
        ::Details::ValueOrRef<::ChestBlockTryPairEvent const>,
        ::Details::ValueOrRef<::PistonActionEvent const>,
        ::Details::ValueOrRef<::LeverActionEvent const>,
        ::Details::ValueOrRef<::ButtonPushEvent const>,
        ::Details::ValueOrRef<::PressurePlatePushEvent const>,
        ::Details::ValueOrRef<::PressurePlatePopEvent const>,
        ::Details::ValueOrRef<::TargetBlockHitEvent const>,
        ::Details::ValueOrRef<::TripWireTripEvent const>,
        ::Details::ValueOrRef<::BlockTryPlaceByPlayerEvent const>,
        ::Details::ValueOrRef<::CraftUISetResultNameEvent const>,
        ::Details::ValueOrRef<::ExplosionStartedEvent const>,
        ::Details::ValueOrRef<::BlockTryDestroyByPlayerEvent const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::BlockPatternPostEvent const>,
        ::Details::ValueOrRef<::ActorInsideBlockEvent const>,
        ::Details::ValueOrRef<::ActorStandOnBlockEvent const>,
        ::Details::ValueOrRef<::BlockPatternPreEvent const>,
        ::Details::ValueOrRef<::BlockRandomTickEvent const>,
        ::Details::ValueOrRef<::ChestBlockTryPairEvent const>,
        ::Details::ValueOrRef<::PistonActionEvent const>,
        ::Details::ValueOrRef<::LeverActionEvent const>,
        ::Details::ValueOrRef<::ButtonPushEvent const>,
        ::Details::ValueOrRef<::PressurePlatePushEvent const>,
        ::Details::ValueOrRef<::PressurePlatePopEvent const>,
        ::Details::ValueOrRef<::TargetBlockHitEvent const>,
        ::Details::ValueOrRef<::TripWireTripEvent const>,
        ::Details::ValueOrRef<::BlockTryPlaceByPlayerEvent const>,
        ::Details::ValueOrRef<::CraftUISetResultNameEvent const>,
        ::Details::ValueOrRef<::ExplosionStartedEvent const>,
        ::Details::ValueOrRef<::BlockTryDestroyByPlayerEvent const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<
            ::BlockPatternPostEvent const,
            ::ActorInsideBlockEvent const,
            ::ActorStandOnBlockEvent const,
            ::BlockPatternPreEvent const,
            ::BlockRandomTickEvent const,
            ::ChestBlockTryPairEvent const,
            ::PistonActionEvent const,
            ::LeverActionEvent const,
            ::ButtonPushEvent const,
            ::PressurePlatePushEvent const,
            ::PressurePlatePopEvent const,
            ::TargetBlockHitEvent const,
            ::TripWireTripEvent const,
            ::BlockTryPlaceByPlayerEvent const,
            ::CraftUISetResultNameEvent const,
            ::ExplosionStartedEvent const,
            ::BlockTryDestroyByPlayerEvent const> const&
    );

    EventVariantImpl(
        ::EventVariantImpl<
            ::BlockPatternPostEvent const,
            ::ActorInsideBlockEvent const,
            ::ActorStandOnBlockEvent const,
            ::BlockPatternPreEvent const,
            ::BlockRandomTickEvent const,
            ::ChestBlockTryPairEvent const,
            ::PistonActionEvent const,
            ::LeverActionEvent const,
            ::ButtonPushEvent const,
            ::PressurePlatePushEvent const,
            ::PressurePlatePopEvent const,
            ::TargetBlockHitEvent const,
            ::TripWireTripEvent const,
            ::BlockTryPlaceByPlayerEvent const,
            ::CraftUISetResultNameEvent const,
            ::ExplosionStartedEvent const,
            ::BlockTryDestroyByPlayerEvent const>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class EventVariantImpl<::ChatEvent const, ::IncomingPacketEvent const, ::OutgoingPacketEvent const> {
public:
    // EventVariantImpl<ChatEvent const, IncomingPacketEvent const, OutgoingPacketEvent const> inner types define
#if !defined(LL_PLAT_A)
    using event_variant_t =
        ::EventVariantImpl<::ChatEvent const, ::IncomingPacketEvent const, ::OutgoingPacketEvent const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::ChatEvent const>,
        ::Details::ValueOrRef<::IncomingPacketEvent const>,
        ::Details::ValueOrRef<::OutgoingPacketEvent const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::ChatEvent const>,
        ::Details::ValueOrRef<::IncomingPacketEvent const>,
        ::Details::ValueOrRef<::OutgoingPacketEvent const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<::ChatEvent const, ::IncomingPacketEvent const, ::OutgoingPacketEvent const> const&
    );

    EventVariantImpl(::EventVariantImpl<::ChatEvent const, ::IncomingPacketEvent const, ::OutgoingPacketEvent const>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class EventVariantImpl<
    ::LevelTickingAreaFinishedLoadingEvent const,
    ::LevelAddedActorEvent const,
    ::LevelBroadcastEvent const,
    ::LevelSoundBroadcastEvent const,
    ::LevelDayCycleEvent const,
    ::LevelStartLeaveGameEvent const,
    ::LevelGameRuleChangeEvent const,
    ::ScriptingWorldInitializeEvent const,
    ::LevelWeatherChangedEvent const,
    ::WorldClockRestartEvent const> {
public:
    // EventVariantImpl<LevelTickingAreaFinishedLoadingEvent const, LevelAddedActorEvent const, LevelBroadcastEvent
    // const, LevelSoundBroadcastEvent const, LevelDayCycleEvent const, LevelStartLeaveGameEvent const,
    // LevelGameRuleChangeEvent const, ScriptingWorldInitializeEvent const, LevelWeatherChangedEvent const,
    // WorldClockRestartEvent const> inner types define
#if !defined(LL_PLAT_A)
    using event_variant_t = ::EventVariantImpl<
        ::LevelTickingAreaFinishedLoadingEvent const,
        ::LevelAddedActorEvent const,
        ::LevelBroadcastEvent const,
        ::LevelSoundBroadcastEvent const,
        ::LevelDayCycleEvent const,
        ::LevelStartLeaveGameEvent const,
        ::LevelGameRuleChangeEvent const,
        ::ScriptingWorldInitializeEvent const,
        ::LevelWeatherChangedEvent const,
        ::WorldClockRestartEvent const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::LevelTickingAreaFinishedLoadingEvent const>,
        ::Details::ValueOrRef<::LevelAddedActorEvent const>,
        ::Details::ValueOrRef<::LevelBroadcastEvent const>,
        ::Details::ValueOrRef<::LevelSoundBroadcastEvent const>,
        ::Details::ValueOrRef<::LevelDayCycleEvent const>,
        ::Details::ValueOrRef<::LevelStartLeaveGameEvent const>,
        ::Details::ValueOrRef<::LevelGameRuleChangeEvent const>,
        ::Details::ValueOrRef<::ScriptingWorldInitializeEvent const>,
        ::Details::ValueOrRef<::LevelWeatherChangedEvent const>,
        ::Details::ValueOrRef<::WorldClockRestartEvent const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::LevelTickingAreaFinishedLoadingEvent const>,
        ::Details::ValueOrRef<::LevelAddedActorEvent const>,
        ::Details::ValueOrRef<::LevelBroadcastEvent const>,
        ::Details::ValueOrRef<::LevelSoundBroadcastEvent const>,
        ::Details::ValueOrRef<::LevelDayCycleEvent const>,
        ::Details::ValueOrRef<::LevelStartLeaveGameEvent const>,
        ::Details::ValueOrRef<::LevelGameRuleChangeEvent const>,
        ::Details::ValueOrRef<::ScriptingWorldInitializeEvent const>,
        ::Details::ValueOrRef<::LevelWeatherChangedEvent const>,
        ::Details::ValueOrRef<::WorldClockRestartEvent const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<
            ::LevelTickingAreaFinishedLoadingEvent const,
            ::LevelAddedActorEvent const,
            ::LevelBroadcastEvent const,
            ::LevelSoundBroadcastEvent const,
            ::LevelDayCycleEvent const,
            ::LevelStartLeaveGameEvent const,
            ::LevelGameRuleChangeEvent const,
            ::ScriptingWorldInitializeEvent const,
            ::LevelWeatherChangedEvent const,
            ::WorldClockRestartEvent const> const&
    );

    EventVariantImpl(
        ::EventVariantImpl<
            ::LevelTickingAreaFinishedLoadingEvent const,
            ::LevelAddedActorEvent const,
            ::LevelBroadcastEvent const,
            ::LevelSoundBroadcastEvent const,
            ::LevelDayCycleEvent const,
            ::LevelStartLeaveGameEvent const,
            ::LevelGameRuleChangeEvent const,
            ::ScriptingWorldInitializeEvent const,
            ::LevelWeatherChangedEvent const,
            ::WorldClockRestartEvent const>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class EventVariantImpl<
    ::PlayerSkinLoadedClientEvent const,
    ::PlayerAddEvent const,
    ::PlayerAddExpEvent const,
    ::PlayerAddLevelEvent const,
    ::PlayerArmorExchangeEvent const,
    ::PlayerCraftRecipeAfterEvent const,
    ::PlayerDestroyBlockEvent const,
    ::PlayerUseNameTagEvent const,
    ::PlayerDropItemEvent const,
    ::PlayerEatFoodEvent const,
    ::PlayerDamageEvent const,
    ::PlayerDisconnectEvent const,
    ::PlayerFormCloseEvent const,
    ::PlayerFormResponseEvent const,
    ::PlayerDataDrivenScreenClosedEvent const,
    ::PlayerInputModeChangeEvent const,
    ::PlayerInitialSpawnEvent const,
    ::PlayerOpenContainerEvent const,
    ::PlayerOpenedContainerEvent const,
    ::PlayerCloseContainerEvent const,
    ::PlayerClosedContainerEvent const,
    ::PlayerHasInvalidContainerEvent const,
    ::PlayerShootArrowEvent const,
    ::PlayerSwingStartEvent const,
    ::PlayerRespawnEvent const,
    ::PlayerSleepStateChangeEvent const,
    ::PlayerStopLoadingEvent const,
    ::PlayerUpdateInteractionEvent const,
    ::PlayerSelectedItemChangedEvent const,
    ::PlayerDimensionChangeBeforeEvent const,
    ::PlayerDimensionChangeAfterEvent const,
    ::PlayerInteractWithEntityAfterEvent const,
    ::PlayerInteractWithBlockAfterEvent const,
    ::PlayerEmoteEvent const,
    ::PlayerScriptInputEvent const,
    ::PlayerInventoryItemChangeEvent const,
    ::PlayerCursorItemGrabEvent const,
    ::PlayerCursorItemReleaseEvent const,
    ::PlayerHotbarSelectedSlotChangeEvent const,
    ::PlayerInputPermissionCategoryChangeEvent const,
    ::PlayerMeCommandEvent const,
    ::PlayerSayCommandEvent const,
    ::PlayerTellCommandEvent const,
    ::PlayerTellRawCommandEvent const,
    ::PlayerTitleCommandEvent const,
    ::PlayerTitleRawCommandEvent const,
    ::PlayerGetExperienceOrbEvent const,
    ::PlayerInteractEvent const,
    ::PlayerItemAttackEntityBeforeEvent const,
    ::PlayerInteractWithEntityBeforeEvent const,
    ::PlayerInteractWithBlockBeforeEvent const,
    ::PlayerGameModeChangeEvent const> {
public:
    // EventVariantImpl<PlayerSkinLoadedClientEvent const, PlayerAddEvent const, PlayerAddExpEvent const,
    // PlayerAddLevelEvent const, PlayerArmorExchangeEvent const, PlayerCraftRecipeAfterEvent const,
    // PlayerDestroyBlockEvent const, PlayerUseNameTagEvent const, PlayerDropItemEvent const, PlayerEatFoodEvent const,
    // PlayerDamageEvent const, PlayerDisconnectEvent const, PlayerFormCloseEvent const, PlayerFormResponseEvent const,
    // PlayerDataDrivenScreenClosedEvent const, PlayerInputModeChangeEvent const, PlayerInitialSpawnEvent const,
    // PlayerOpenContainerEvent const, PlayerOpenedContainerEvent const, PlayerCloseContainerEvent const,
    // PlayerClosedContainerEvent const, PlayerHasInvalidContainerEvent const, PlayerShootArrowEvent const,
    // PlayerSwingStartEvent const, PlayerRespawnEvent const, PlayerSleepStateChangeEvent const, PlayerStopLoadingEvent
    // const, PlayerUpdateInteractionEvent const, PlayerSelectedItemChangedEvent const, PlayerDimensionChangeBeforeEvent
    // const, PlayerDimensionChangeAfterEvent const, PlayerInteractWithEntityAfterEvent const,
    // PlayerInteractWithBlockAfterEvent const, PlayerEmoteEvent const, PlayerScriptInputEvent const,
    // PlayerInventoryItemChangeEvent const, PlayerCursorItemGrabEvent const, PlayerCursorItemReleaseEvent const,
    // PlayerHotbarSelectedSlotChangeEvent const, PlayerInputPermissionCategoryChangeEvent const, PlayerMeCommandEvent
    // const, PlayerSayCommandEvent const, PlayerTellCommandEvent const, PlayerTellRawCommandEvent const,
    // PlayerTitleCommandEvent const, PlayerTitleRawCommandEvent const, PlayerGetExperienceOrbEvent const,
    // PlayerInteractEvent const, PlayerItemAttackEntityBeforeEvent const, PlayerInteractWithEntityBeforeEvent const,
    // PlayerInteractWithBlockBeforeEvent const, PlayerGameModeChangeEvent const> inner types define
#if !defined(LL_PLAT_A)
    using event_variant_t = ::EventVariantImpl<
        ::PlayerSkinLoadedClientEvent const,
        ::PlayerAddEvent const,
        ::PlayerAddExpEvent const,
        ::PlayerAddLevelEvent const,
        ::PlayerArmorExchangeEvent const,
        ::PlayerCraftRecipeAfterEvent const,
        ::PlayerDestroyBlockEvent const,
        ::PlayerUseNameTagEvent const,
        ::PlayerDropItemEvent const,
        ::PlayerEatFoodEvent const,
        ::PlayerDamageEvent const,
        ::PlayerDisconnectEvent const,
        ::PlayerFormCloseEvent const,
        ::PlayerFormResponseEvent const,
        ::PlayerDataDrivenScreenClosedEvent const,
        ::PlayerInputModeChangeEvent const,
        ::PlayerInitialSpawnEvent const,
        ::PlayerOpenContainerEvent const,
        ::PlayerOpenedContainerEvent const,
        ::PlayerCloseContainerEvent const,
        ::PlayerClosedContainerEvent const,
        ::PlayerHasInvalidContainerEvent const,
        ::PlayerShootArrowEvent const,
        ::PlayerSwingStartEvent const,
        ::PlayerRespawnEvent const,
        ::PlayerSleepStateChangeEvent const,
        ::PlayerStopLoadingEvent const,
        ::PlayerUpdateInteractionEvent const,
        ::PlayerSelectedItemChangedEvent const,
        ::PlayerDimensionChangeBeforeEvent const,
        ::PlayerDimensionChangeAfterEvent const,
        ::PlayerInteractWithEntityAfterEvent const,
        ::PlayerInteractWithBlockAfterEvent const,
        ::PlayerEmoteEvent const,
        ::PlayerScriptInputEvent const,
        ::PlayerInventoryItemChangeEvent const,
        ::PlayerCursorItemGrabEvent const,
        ::PlayerCursorItemReleaseEvent const,
        ::PlayerHotbarSelectedSlotChangeEvent const,
        ::PlayerInputPermissionCategoryChangeEvent const,
        ::PlayerMeCommandEvent const,
        ::PlayerSayCommandEvent const,
        ::PlayerTellCommandEvent const,
        ::PlayerTellRawCommandEvent const,
        ::PlayerTitleCommandEvent const,
        ::PlayerTitleRawCommandEvent const,
        ::PlayerGetExperienceOrbEvent const,
        ::PlayerInteractEvent const,
        ::PlayerItemAttackEntityBeforeEvent const,
        ::PlayerInteractWithEntityBeforeEvent const,
        ::PlayerInteractWithBlockBeforeEvent const,
        ::PlayerGameModeChangeEvent const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::PlayerSkinLoadedClientEvent const>,
        ::Details::ValueOrRef<::PlayerAddEvent const>,
        ::Details::ValueOrRef<::PlayerAddExpEvent const>,
        ::Details::ValueOrRef<::PlayerAddLevelEvent const>,
        ::Details::ValueOrRef<::PlayerArmorExchangeEvent const>,
        ::Details::ValueOrRef<::PlayerCraftRecipeAfterEvent const>,
        ::Details::ValueOrRef<::PlayerDestroyBlockEvent const>,
        ::Details::ValueOrRef<::PlayerUseNameTagEvent const>,
        ::Details::ValueOrRef<::PlayerDropItemEvent const>,
        ::Details::ValueOrRef<::PlayerEatFoodEvent const>,
        ::Details::ValueOrRef<::PlayerDamageEvent const>,
        ::Details::ValueOrRef<::PlayerDisconnectEvent const>,
        ::Details::ValueOrRef<::PlayerFormCloseEvent const>,
        ::Details::ValueOrRef<::PlayerFormResponseEvent const>,
        ::Details::ValueOrRef<::PlayerDataDrivenScreenClosedEvent const>,
        ::Details::ValueOrRef<::PlayerInputModeChangeEvent const>,
        ::Details::ValueOrRef<::PlayerInitialSpawnEvent const>,
        ::Details::ValueOrRef<::PlayerOpenContainerEvent const>,
        ::Details::ValueOrRef<::PlayerOpenedContainerEvent const>,
        ::Details::ValueOrRef<::PlayerCloseContainerEvent const>,
        ::Details::ValueOrRef<::PlayerClosedContainerEvent const>,
        ::Details::ValueOrRef<::PlayerHasInvalidContainerEvent const>,
        ::Details::ValueOrRef<::PlayerShootArrowEvent const>,
        ::Details::ValueOrRef<::PlayerSwingStartEvent const>,
        ::Details::ValueOrRef<::PlayerRespawnEvent const>,
        ::Details::ValueOrRef<::PlayerSleepStateChangeEvent const>,
        ::Details::ValueOrRef<::PlayerStopLoadingEvent const>,
        ::Details::ValueOrRef<::PlayerUpdateInteractionEvent const>,
        ::Details::ValueOrRef<::PlayerSelectedItemChangedEvent const>,
        ::Details::ValueOrRef<::PlayerDimensionChangeBeforeEvent const>,
        ::Details::ValueOrRef<::PlayerDimensionChangeAfterEvent const>,
        ::Details::ValueOrRef<::PlayerInteractWithEntityAfterEvent const>,
        ::Details::ValueOrRef<::PlayerInteractWithBlockAfterEvent const>,
        ::Details::ValueOrRef<::PlayerEmoteEvent const>,
        ::Details::ValueOrRef<::PlayerScriptInputEvent const>,
        ::Details::ValueOrRef<::PlayerInventoryItemChangeEvent const>,
        ::Details::ValueOrRef<::PlayerCursorItemGrabEvent const>,
        ::Details::ValueOrRef<::PlayerCursorItemReleaseEvent const>,
        ::Details::ValueOrRef<::PlayerHotbarSelectedSlotChangeEvent const>,
        ::Details::ValueOrRef<::PlayerInputPermissionCategoryChangeEvent const>,
        ::Details::ValueOrRef<::PlayerMeCommandEvent const>,
        ::Details::ValueOrRef<::PlayerSayCommandEvent const>,
        ::Details::ValueOrRef<::PlayerTellCommandEvent const>,
        ::Details::ValueOrRef<::PlayerTellRawCommandEvent const>,
        ::Details::ValueOrRef<::PlayerTitleCommandEvent const>,
        ::Details::ValueOrRef<::PlayerTitleRawCommandEvent const>,
        ::Details::ValueOrRef<::PlayerGetExperienceOrbEvent const>,
        ::Details::ValueOrRef<::PlayerInteractEvent const>,
        ::Details::ValueOrRef<::PlayerItemAttackEntityBeforeEvent const>,
        ::Details::ValueOrRef<::PlayerInteractWithEntityBeforeEvent const>,
        ::Details::ValueOrRef<::PlayerInteractWithBlockBeforeEvent const>,
        ::Details::ValueOrRef<::PlayerGameModeChangeEvent const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::PlayerSkinLoadedClientEvent const>,
        ::Details::ValueOrRef<::PlayerAddEvent const>,
        ::Details::ValueOrRef<::PlayerAddExpEvent const>,
        ::Details::ValueOrRef<::PlayerAddLevelEvent const>,
        ::Details::ValueOrRef<::PlayerArmorExchangeEvent const>,
        ::Details::ValueOrRef<::PlayerCraftRecipeAfterEvent const>,
        ::Details::ValueOrRef<::PlayerDestroyBlockEvent const>,
        ::Details::ValueOrRef<::PlayerUseNameTagEvent const>,
        ::Details::ValueOrRef<::PlayerDropItemEvent const>,
        ::Details::ValueOrRef<::PlayerEatFoodEvent const>,
        ::Details::ValueOrRef<::PlayerDamageEvent const>,
        ::Details::ValueOrRef<::PlayerDisconnectEvent const>,
        ::Details::ValueOrRef<::PlayerFormCloseEvent const>,
        ::Details::ValueOrRef<::PlayerFormResponseEvent const>,
        ::Details::ValueOrRef<::PlayerDataDrivenScreenClosedEvent const>,
        ::Details::ValueOrRef<::PlayerInputModeChangeEvent const>,
        ::Details::ValueOrRef<::PlayerInitialSpawnEvent const>,
        ::Details::ValueOrRef<::PlayerOpenContainerEvent const>,
        ::Details::ValueOrRef<::PlayerOpenedContainerEvent const>,
        ::Details::ValueOrRef<::PlayerCloseContainerEvent const>,
        ::Details::ValueOrRef<::PlayerClosedContainerEvent const>,
        ::Details::ValueOrRef<::PlayerHasInvalidContainerEvent const>,
        ::Details::ValueOrRef<::PlayerShootArrowEvent const>,
        ::Details::ValueOrRef<::PlayerSwingStartEvent const>,
        ::Details::ValueOrRef<::PlayerRespawnEvent const>,
        ::Details::ValueOrRef<::PlayerSleepStateChangeEvent const>,
        ::Details::ValueOrRef<::PlayerStopLoadingEvent const>,
        ::Details::ValueOrRef<::PlayerUpdateInteractionEvent const>,
        ::Details::ValueOrRef<::PlayerSelectedItemChangedEvent const>,
        ::Details::ValueOrRef<::PlayerDimensionChangeBeforeEvent const>,
        ::Details::ValueOrRef<::PlayerDimensionChangeAfterEvent const>,
        ::Details::ValueOrRef<::PlayerInteractWithEntityAfterEvent const>,
        ::Details::ValueOrRef<::PlayerInteractWithBlockAfterEvent const>,
        ::Details::ValueOrRef<::PlayerEmoteEvent const>,
        ::Details::ValueOrRef<::PlayerScriptInputEvent const>,
        ::Details::ValueOrRef<::PlayerInventoryItemChangeEvent const>,
        ::Details::ValueOrRef<::PlayerCursorItemGrabEvent const>,
        ::Details::ValueOrRef<::PlayerCursorItemReleaseEvent const>,
        ::Details::ValueOrRef<::PlayerHotbarSelectedSlotChangeEvent const>,
        ::Details::ValueOrRef<::PlayerInputPermissionCategoryChangeEvent const>,
        ::Details::ValueOrRef<::PlayerMeCommandEvent const>,
        ::Details::ValueOrRef<::PlayerSayCommandEvent const>,
        ::Details::ValueOrRef<::PlayerTellCommandEvent const>,
        ::Details::ValueOrRef<::PlayerTellRawCommandEvent const>,
        ::Details::ValueOrRef<::PlayerTitleCommandEvent const>,
        ::Details::ValueOrRef<::PlayerTitleRawCommandEvent const>,
        ::Details::ValueOrRef<::PlayerGetExperienceOrbEvent const>,
        ::Details::ValueOrRef<::PlayerInteractEvent const>,
        ::Details::ValueOrRef<::PlayerItemAttackEntityBeforeEvent const>,
        ::Details::ValueOrRef<::PlayerInteractWithEntityBeforeEvent const>,
        ::Details::ValueOrRef<::PlayerInteractWithBlockBeforeEvent const>,
        ::Details::ValueOrRef<::PlayerGameModeChangeEvent const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<
            ::PlayerSkinLoadedClientEvent const,
            ::PlayerAddEvent const,
            ::PlayerAddExpEvent const,
            ::PlayerAddLevelEvent const,
            ::PlayerArmorExchangeEvent const,
            ::PlayerCraftRecipeAfterEvent const,
            ::PlayerDestroyBlockEvent const,
            ::PlayerUseNameTagEvent const,
            ::PlayerDropItemEvent const,
            ::PlayerEatFoodEvent const,
            ::PlayerDamageEvent const,
            ::PlayerDisconnectEvent const,
            ::PlayerFormCloseEvent const,
            ::PlayerFormResponseEvent const,
            ::PlayerDataDrivenScreenClosedEvent const,
            ::PlayerInputModeChangeEvent const,
            ::PlayerInitialSpawnEvent const,
            ::PlayerOpenContainerEvent const,
            ::PlayerOpenedContainerEvent const,
            ::PlayerCloseContainerEvent const,
            ::PlayerClosedContainerEvent const,
            ::PlayerHasInvalidContainerEvent const,
            ::PlayerShootArrowEvent const,
            ::PlayerSwingStartEvent const,
            ::PlayerRespawnEvent const,
            ::PlayerSleepStateChangeEvent const,
            ::PlayerStopLoadingEvent const,
            ::PlayerUpdateInteractionEvent const,
            ::PlayerSelectedItemChangedEvent const,
            ::PlayerDimensionChangeBeforeEvent const,
            ::PlayerDimensionChangeAfterEvent const,
            ::PlayerInteractWithEntityAfterEvent const,
            ::PlayerInteractWithBlockAfterEvent const,
            ::PlayerEmoteEvent const,
            ::PlayerScriptInputEvent const,
            ::PlayerInventoryItemChangeEvent const,
            ::PlayerCursorItemGrabEvent const,
            ::PlayerCursorItemReleaseEvent const,
            ::PlayerHotbarSelectedSlotChangeEvent const,
            ::PlayerInputPermissionCategoryChangeEvent const,
            ::PlayerMeCommandEvent const,
            ::PlayerSayCommandEvent const,
            ::PlayerTellCommandEvent const,
            ::PlayerTellRawCommandEvent const,
            ::PlayerTitleCommandEvent const,
            ::PlayerTitleRawCommandEvent const,
            ::PlayerGetExperienceOrbEvent const,
            ::PlayerInteractEvent const,
            ::PlayerItemAttackEntityBeforeEvent const,
            ::PlayerInteractWithEntityBeforeEvent const,
            ::PlayerInteractWithBlockBeforeEvent const,
            ::PlayerGameModeChangeEvent const> const&
    );

    EventVariantImpl(
        ::EventVariantImpl<
            ::PlayerSkinLoadedClientEvent const,
            ::PlayerAddEvent const,
            ::PlayerAddExpEvent const,
            ::PlayerAddLevelEvent const,
            ::PlayerArmorExchangeEvent const,
            ::PlayerCraftRecipeAfterEvent const,
            ::PlayerDestroyBlockEvent const,
            ::PlayerUseNameTagEvent const,
            ::PlayerDropItemEvent const,
            ::PlayerEatFoodEvent const,
            ::PlayerDamageEvent const,
            ::PlayerDisconnectEvent const,
            ::PlayerFormCloseEvent const,
            ::PlayerFormResponseEvent const,
            ::PlayerDataDrivenScreenClosedEvent const,
            ::PlayerInputModeChangeEvent const,
            ::PlayerInitialSpawnEvent const,
            ::PlayerOpenContainerEvent const,
            ::PlayerOpenedContainerEvent const,
            ::PlayerCloseContainerEvent const,
            ::PlayerClosedContainerEvent const,
            ::PlayerHasInvalidContainerEvent const,
            ::PlayerShootArrowEvent const,
            ::PlayerSwingStartEvent const,
            ::PlayerRespawnEvent const,
            ::PlayerSleepStateChangeEvent const,
            ::PlayerStopLoadingEvent const,
            ::PlayerUpdateInteractionEvent const,
            ::PlayerSelectedItemChangedEvent const,
            ::PlayerDimensionChangeBeforeEvent const,
            ::PlayerDimensionChangeAfterEvent const,
            ::PlayerInteractWithEntityAfterEvent const,
            ::PlayerInteractWithBlockAfterEvent const,
            ::PlayerEmoteEvent const,
            ::PlayerScriptInputEvent const,
            ::PlayerInventoryItemChangeEvent const,
            ::PlayerCursorItemGrabEvent const,
            ::PlayerCursorItemReleaseEvent const,
            ::PlayerHotbarSelectedSlotChangeEvent const,
            ::PlayerInputPermissionCategoryChangeEvent const,
            ::PlayerMeCommandEvent const,
            ::PlayerSayCommandEvent const,
            ::PlayerTellCommandEvent const,
            ::PlayerTellRawCommandEvent const,
            ::PlayerTitleCommandEvent const,
            ::PlayerTitleRawCommandEvent const,
            ::PlayerGetExperienceOrbEvent const,
            ::PlayerInteractEvent const,
            ::PlayerItemAttackEntityBeforeEvent const,
            ::PlayerInteractWithEntityBeforeEvent const,
            ::PlayerInteractWithBlockBeforeEvent const,
            ::PlayerGameModeChangeEvent const>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class EventVariantImpl<::PlayerViewPerspectiveChangedEvent const, ::ScreenSizeChangedEvent const> {
public:
    // EventVariantImpl<PlayerViewPerspectiveChangedEvent const, ScreenSizeChangedEvent const> inner types define
#if !defined(LL_PLAT_A)
    using event_variant_t =
        ::EventVariantImpl<::PlayerViewPerspectiveChangedEvent const, ::ScreenSizeChangedEvent const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::PlayerViewPerspectiveChangedEvent const>,
        ::Details::ValueOrRef<::ScreenSizeChangedEvent const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::PlayerViewPerspectiveChangedEvent const>,
        ::Details::ValueOrRef<::ScreenSizeChangedEvent const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<::PlayerViewPerspectiveChangedEvent const, ::ScreenSizeChangedEvent const> const&
    );

    EventVariantImpl(::EventVariantImpl<::PlayerViewPerspectiveChangedEvent const, ::ScreenSizeChangedEvent const>&&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class EventVariantImpl<::ServerInstanceLeaveGameDoneEvent const, ::ServerInstanceRequestResourceReload const> {
public:
    // EventVariantImpl<ServerInstanceLeaveGameDoneEvent const, ServerInstanceRequestResourceReload const> inner types
    // define
#if !defined(LL_PLAT_A)
    using event_variant_t =
        ::EventVariantImpl<::ServerInstanceLeaveGameDoneEvent const, ::ServerInstanceRequestResourceReload const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::ServerInstanceLeaveGameDoneEvent const>,
        ::Details::ValueOrRef<::ServerInstanceRequestResourceReload const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::ServerInstanceLeaveGameDoneEvent const>,
        ::Details::ValueOrRef<::ServerInstanceRequestResourceReload const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<::ServerInstanceLeaveGameDoneEvent const, ::ServerInstanceRequestResourceReload const> const&
    );

    EventVariantImpl(
        ::EventVariantImpl<::ServerInstanceLeaveGameDoneEvent const, ::ServerInstanceRequestResourceReload const>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

template <>
class EventVariantImpl<
    ::ShapedRecipeTriggeredEvent const,
    ::CraftUpdateResultItemClientEvent const,
    ::ItemDefinitionEventTriggeredEvent const,
    ::ItemUseOnEvent const,
    ::ItemUseEvent const,
    ::ItemUsedOnEvent const,
    ::ItemStartUseOnEvent const,
    ::ItemStopUseOnEvent const,
    ::ItemStartUseEvent const,
    ::ItemCompleteUseEvent const,
    ::ItemReleaseUseEvent const,
    ::ItemStopUseEvent const> {
public:
    // EventVariantImpl<ShapedRecipeTriggeredEvent const, CraftUpdateResultItemClientEvent const,
    // ItemDefinitionEventTriggeredEvent const, ItemUseOnEvent const, ItemUseEvent const, ItemUsedOnEvent const,
    // ItemStartUseOnEvent const, ItemStopUseOnEvent const, ItemStartUseEvent const, ItemCompleteUseEvent const,
    // ItemReleaseUseEvent const, ItemStopUseEvent const> inner types define
#if !defined(LL_PLAT_A)
    using event_variant_t = ::EventVariantImpl<
        ::ShapedRecipeTriggeredEvent const,
        ::CraftUpdateResultItemClientEvent const,
        ::ItemDefinitionEventTriggeredEvent const,
        ::ItemUseOnEvent const,
        ::ItemUseEvent const,
        ::ItemUsedOnEvent const,
        ::ItemStartUseOnEvent const,
        ::ItemStopUseOnEvent const,
        ::ItemStartUseEvent const,
        ::ItemCompleteUseEvent const,
        ::ItemReleaseUseEvent const,
        ::ItemStopUseEvent const>;
#endif

    using variant_t = ::std::variant<
        ::Details::ValueOrRef<::ShapedRecipeTriggeredEvent const>,
        ::Details::ValueOrRef<::CraftUpdateResultItemClientEvent const>,
        ::Details::ValueOrRef<::ItemDefinitionEventTriggeredEvent const>,
        ::Details::ValueOrRef<::ItemUseOnEvent const>,
        ::Details::ValueOrRef<::ItemUseEvent const>,
        ::Details::ValueOrRef<::ItemUsedOnEvent const>,
        ::Details::ValueOrRef<::ItemStartUseOnEvent const>,
        ::Details::ValueOrRef<::ItemStopUseOnEvent const>,
        ::Details::ValueOrRef<::ItemStartUseEvent const>,
        ::Details::ValueOrRef<::ItemCompleteUseEvent const>,
        ::Details::ValueOrRef<::ItemReleaseUseEvent const>,
        ::Details::ValueOrRef<::ItemStopUseEvent const>>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::variant<
        ::Details::ValueOrRef<::ShapedRecipeTriggeredEvent const>,
        ::Details::ValueOrRef<::CraftUpdateResultItemClientEvent const>,
        ::Details::ValueOrRef<::ItemDefinitionEventTriggeredEvent const>,
        ::Details::ValueOrRef<::ItemUseOnEvent const>,
        ::Details::ValueOrRef<::ItemUseEvent const>,
        ::Details::ValueOrRef<::ItemUsedOnEvent const>,
        ::Details::ValueOrRef<::ItemStartUseOnEvent const>,
        ::Details::ValueOrRef<::ItemStopUseOnEvent const>,
        ::Details::ValueOrRef<::ItemStartUseEvent const>,
        ::Details::ValueOrRef<::ItemCompleteUseEvent const>,
        ::Details::ValueOrRef<::ItemReleaseUseEvent const>,
        ::Details::ValueOrRef<::ItemStopUseEvent const>>
        mVariant;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~EventVariantImpl();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    EventVariantImpl(
        ::EventVariantImpl<
            ::ShapedRecipeTriggeredEvent const,
            ::CraftUpdateResultItemClientEvent const,
            ::ItemDefinitionEventTriggeredEvent const,
            ::ItemUseOnEvent const,
            ::ItemUseEvent const,
            ::ItemUsedOnEvent const,
            ::ItemStartUseOnEvent const,
            ::ItemStopUseOnEvent const,
            ::ItemStartUseEvent const,
            ::ItemCompleteUseEvent const,
            ::ItemReleaseUseEvent const,
            ::ItemStopUseEvent const> const&
    );

    EventVariantImpl(
        ::EventVariantImpl<
            ::ShapedRecipeTriggeredEvent const,
            ::CraftUpdateResultItemClientEvent const,
            ::ItemDefinitionEventTriggeredEvent const,
            ::ItemUseOnEvent const,
            ::ItemUseEvent const,
            ::ItemUsedOnEvent const,
            ::ItemStartUseOnEvent const,
            ::ItemStopUseOnEvent const,
            ::ItemStartUseEvent const,
            ::ItemCompleteUseEvent const,
            ::ItemReleaseUseEvent const,
            ::ItemStopUseEvent const>&&
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    EventVariantImpl& operator=(EventVariantImpl const&);
    EventVariantImpl();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

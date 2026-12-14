#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Details { template <typename T0> class ValueOrRef; }
struct ActorAcquiredItemEvent;
struct ActorAddEffectEvent;
struct ActorAnimationChangedEvent;
struct ActorAttackEvent;
struct ActorBeforeAcquireItemEvent;
struct ActorBeforeHealEvent;
struct ActorBeforeHurtEvent;
struct ActorCarriedItemChangedEvent;
struct ActorDefinitionEndedEvent;
struct ActorDefinitionStartedEvent;
struct ActorDefinitionTriggeredEvent;
struct ActorDiedEvent;
struct ActorDroppedItemEvent;
struct ActorEquippedArmorEvent;
struct ActorGriefingBlockEvent;
struct ActorHealEvent;
struct ActorHealthChangedEvent;
struct ActorHurtEvent;
struct ActorInsideBlockEvent;
struct ActorItemEventAfterDroppedItem;
struct ActorItemEventBeforeDroppedItem;
struct ActorKilledEvent;
struct ActorPlacedItemEvent;
struct ActorRemoveEffectEvent;
struct ActorRemovedEvent;
struct ActorStandOnBlockEvent;
struct ActorStartRidingEvent;
struct ActorStopRidingEvent;
struct ActorUpgradeEndedEvent;
struct ActorUpgradeStartedEvent;
struct ActorUpgradeTriggeredEvent;
struct ActorUseItemEvent;
struct BeforeMountTamingEvent;
struct BeforeTamingEvent;
struct BeforeWatchdogTerminateEvent;
struct BlockPatternPostEvent;
struct BlockPatternPreEvent;
struct BlockRandomTickEvent;
struct BlockTryDestroyByPlayerEvent;
struct BlockTryPlaceByPlayerEvent;
struct ButtonPushEvent;
struct ChatEvent;
struct ChestBlockTryPairEvent;
struct CraftUISetResultNameEvent;
struct CraftUpdateResultItemClientEvent;
struct ExplosionStartedEvent;
struct IncomingPacketEvent;
struct ItemCompleteUseEvent;
struct ItemDefinitionEventTriggeredEvent;
struct ItemReleaseUseEvent;
struct ItemStartUseEvent;
struct ItemStartUseOnEvent;
struct ItemStopUseEvent;
struct ItemStopUseOnEvent;
struct ItemUseEvent;
struct ItemUseOnEvent;
struct ItemUsedOnEvent;
struct KnockBackEvent;
struct LevelAddedActorEvent;
struct LevelBroadcastEvent;
struct LevelDayCycleEvent;
struct LevelGameRuleChangeEvent;
struct LevelSoundBroadcastEvent;
struct LevelStartLeaveGameEvent;
struct LevelTickingAreaFinishedLoadingEvent;
struct LevelWeatherChangedEvent;
struct LeverActionEvent;
struct MountTamingEvent;
struct OutgoingPacketEvent;
struct PistonActionEvent;
struct PlayerAddEvent;
struct PlayerAddExpEvent;
struct PlayerAddLevelEvent;
struct PlayerArmorExchangeEvent;
struct PlayerCloseContainerEvent;
struct PlayerClosedContainerEvent;
struct PlayerCraftRecipeAfterEvent;
struct PlayerCursorItemGrabEvent;
struct PlayerCursorItemReleaseEvent;
struct PlayerDamageEvent;
struct PlayerDataDrivenScreenClosedEvent;
struct PlayerDestroyBlockEvent;
struct PlayerDimensionChangeAfterEvent;
struct PlayerDimensionChangeBeforeEvent;
struct PlayerDisconnectEvent;
struct PlayerDropItemEvent;
struct PlayerEatFoodEvent;
struct PlayerEmoteEvent;
struct PlayerFormCloseEvent;
struct PlayerFormResponseEvent;
struct PlayerGameModeChangeEvent;
struct PlayerGetExperienceOrbEvent;
struct PlayerHasInvalidContainerEvent;
struct PlayerHotbarSelectedSlotChangeEvent;
struct PlayerInitialSpawnEvent;
struct PlayerInputModeChangeEvent;
struct PlayerInputPermissionCategoryChangeEvent;
struct PlayerInteractEvent;
struct PlayerInteractWithBlockAfterEvent;
struct PlayerInteractWithBlockBeforeEvent;
struct PlayerInteractWithEntityAfterEvent;
struct PlayerInteractWithEntityBeforeEvent;
struct PlayerInventoryItemChangeEvent;
struct PlayerItemAttackEntityBeforeEvent;
struct PlayerMeCommandEvent;
struct PlayerOpenContainerEvent;
struct PlayerOpenedContainerEvent;
struct PlayerRespawnEvent;
struct PlayerSayCommandEvent;
struct PlayerScriptInputEvent;
struct PlayerSelectedItemChangedEvent;
struct PlayerShootArrowEvent;
struct PlayerSkinLoadedClientEvent;
struct PlayerSleepStateChangeEvent;
struct PlayerStopLoadingEvent;
struct PlayerSwingStartEvent;
struct PlayerTellCommandEvent;
struct PlayerTellRawCommandEvent;
struct PlayerTitleCommandEvent;
struct PlayerTitleRawCommandEvent;
struct PlayerUpdateInteractionEvent;
struct PlayerUseNameTagEvent;
struct PlayerViewPerspectiveChangedEvent;
struct PressurePlatePopEvent;
struct PressurePlatePushEvent;
struct ProjectileHitEvent;
struct ScreenSizeChangedEvent;
struct ScriptCommandMessageEvent;
struct ScriptModuleShutdownEvent;
struct ScriptModuleStartupEvent;
struct ScriptingWorldInitializeEvent;
struct ServerInstanceLeaveGameDoneEvent;
struct ServerInstanceRequestResourceReload;
struct ShapedRecipeTriggeredEvent;
struct TamingEvent;
struct TargetBlockHitEvent;
struct TripWireTripEvent;
struct WorldClockRestartEvent;
// clang-format on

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
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(304, 320)> mVariant;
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(152, 136)> mVariant;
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(248, 216)> mVariant;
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
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(184, 160)> mVariant;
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
    ::ll::UntypedStorage<8, 64> mVariant;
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
    ::ll::UntypedStorage<8, 384> mVariant;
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
    ::ll::UntypedStorage<8, 32> mVariant;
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
    ::ll::UntypedStorage<8, 40> mVariant;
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
    ::ll::UntypedStorage<8, 328> mVariant;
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

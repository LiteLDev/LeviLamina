#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"
#include "mc/deps/script_core/script_engine/scripting/ClosureAny.h"
#if !defined(LL_PLAT_A)
#include "mc/editor/services/native_brush/BrushPaintCompletionState.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Editor::API { class EditorExtensionContext; }
namespace Editor::ScriptModule { class ScriptRelativeVolumeListBlockVolume; }
namespace Editor::ScriptModule { class ScriptTransactionEvent; }
namespace Editor::ScriptModule { class ScriptWidgetComponentBoundingBoxStateChangeEventParameters; }
namespace Editor::ScriptModule { class ScriptWidgetComponentGizmoStateChangeEventParameters; }
namespace Editor::ScriptModule { class ScriptWidgetGizmoRotationEvent; }
namespace Editor::ScriptModule { class ScriptWidgetStateChangeEventParameters; }
namespace Editor::ScriptModule { struct ScriptBlockPaletteSelectedItemChangeAfterEvent; }
namespace Editor::ScriptModule { struct ScriptClipboardChangeAfterEvent; }
namespace Editor::ScriptModule { struct ScriptCurrentThemeChangeAfterEvent; }
namespace Editor::ScriptModule { struct ScriptCurrentThemeColorChangeAfterEvent; }
namespace Editor::ScriptModule { struct ScriptCursorPropertiesChangeAfterEvent; }
namespace Editor::ScriptModule { struct ScriptDataStoreModalToolActivationChangedEvent; }
namespace Editor::ScriptModule { struct ScriptDataStoreModalToolChangeRequestedEvent; }
namespace Editor::ScriptModule { struct ScriptDataStorePayloadAfterEvent; }
namespace Editor::ScriptModule { struct ScriptModeChangeAfterEvent; }
namespace Editor::ScriptModule { struct ScriptPrefabServiceInstanceInteractionEvent; }
namespace Editor::ScriptModule { struct ScriptSelectionEventAfterEvent; }
namespace Editor::ScriptModule { struct ScriptSimulationStateChangeAfterEvent; }
#endif
namespace ScriptLiveEventsUtilities { struct ScriptMatchmakingTicketCancelRequestedAfterEvent; }
namespace ScriptModuleGameTest { class ScriptGameTestHelper; }
namespace ScriptModuleMinecraft { struct ScriptActorAddEffectAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorAddEffectBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorContainerClosedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorContainerOpenedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorCreateEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorDieAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHealAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHealBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHealthChangedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHitAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHitBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHitEntityAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHurtAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHurtBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorItemDropAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorItemPickupAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorItemPickupBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorLoadAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorRemoveAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorRemoveBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorSpawnAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorStartSneakingAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorStopSneakingAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorTamedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorTamedBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorUpgradeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptBlockContainerClosedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptBlockContainerOpenedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptBlockExplodedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptButtonPushAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptChatSendAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptChatSendBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptDataDrivenActorTriggerAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptEventCommandMessageAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptExplosionStartedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptExplosionStartedBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptGameRuleChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemCompleteUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemReleaseUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemStartUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemStartUseOnAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemStopUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemStopUseOnAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseOnAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptItemUseOnBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptLeverActionAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptModuleShutdownBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptModuleStartupBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPackSettingChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPistonActionAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerBreakBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerBreakBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerButtonInputAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerCancelBreakingBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerCraftRecipeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerCursorItemGrabAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerCursorItemReleaseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerDimensionChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerEmoteAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerGameModeChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerGameModeChangeBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerHotbarSelectedSlotChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInputModeChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInputPermissionCategoryChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithEntityAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithEntityBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInventoryItemChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerItemAttackEntityBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerJoinAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerLeaveAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerLeaveBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerPlaceBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerPlaceBlockBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerSpawnAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerStartBreakingBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerSwingStartAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerUseNameTagAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPressurePlatePopAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPressurePlatePushAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptProjectileHitBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptProjectileHitEntityAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptServerMessageAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptSoundCompletedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptTargetBlockHitAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptTickEvent; }
namespace ScriptModuleMinecraft { struct ScriptTripWireTripAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWatchdogTerminateBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWeatherChangedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWeatherChangedBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockPausedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockRestartBeforeEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockResumedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockTimeMarkerAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockTimeModifiedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldInitializeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldInitializeBeforeEvent; }
namespace ScriptModuleMinecraftNet { struct ScriptPacketReceiveBeforeEvent; }
namespace ScriptModuleMinecraftNet { struct ScriptPacketSendBeforeEvent; }
namespace ScriptModuleMinecraftNet { struct ScriptWebSocketClientCloseEvent; }
namespace ScriptModuleMinecraftNet { struct ScriptWebSocketClientReceiveEvent; }
namespace ScriptModuleMinecraftRealmsAdmin { struct ScriptRealmsStoryCompleteAfterEvent; }
namespace ScriptModuleMinecraftServerUI { class ScriptUIRawMessage; }
namespace ScriptModuleParties { struct ScriptPartyChangedAfterEvent; }
namespace ScriptModuleParties { struct ScriptPartyDestinationCookieResponseAfterEvent; }
namespace ScriptModuleServerAdmin { struct ScriptAsyncPlayerJoinBeforeEvent; }
namespace Scripting { class IObjectInspector; }
namespace Scripting { class IRuntime; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClosureType; }
namespace Scripting { struct ContextId; }
namespace Scripting { template <typename T0> class Future; }
namespace Scripting { template <typename T0> class Result_deprecated; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace Scripting::internal {

template <typename T0, typename... T1>
class BaseClosure {};

template <>
class BaseClosure<
    ::Scripting::Future<void()>,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    ::Scripting::Future<void>,
    ::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ::Scripting::Result_deprecated<void> call() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, bool> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionEvent> const&>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<
        ::Editor::ScriptModule::ScriptWidgetComponentBoundingBoxStateChangeEventParameters>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmoStateChangeEventParameters>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> call(
        ::Scripting::StrongTypedObjectHandle<
            ::Editor::ScriptModule::ScriptWidgetComponentGizmoStateChangeEventParameters> args
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGizmoRotationEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetStateChangeEventParameters>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> call(
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetStateChangeEventParameters> args
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptBlockPaletteSelectedItemChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeColorChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCursorPropertiesChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptModeChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSelectionEventAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSimulationStateChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptLiveEventsUtilities::ScriptMatchmakingTicketCancelRequestedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerClosedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerOpenedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorCreateEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorDieAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealthChangedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitBlockAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitEntityAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemDropAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorLoadAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorSpawnAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStartSneakingAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStopSneakingAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorUpgradeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerClosedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerOpenedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockExplodedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptButtonPushAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> call(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent> args
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptGameRuleChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseOnAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseOnAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptLeverActionAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleShutdownBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPackSettingChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPistonActionAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerButtonInputAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCancelBreakingBlockAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCraftRecipeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemGrabAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemReleaseAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerDimensionChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerEmoteAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerHotbarSelectedSlotChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInputModeChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInputPermissionCategoryChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerItemAttackEntityBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSpawnAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSwingStartAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerUseNameTagAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePopAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePushAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitBlockAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitEntityAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptServerMessageAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSoundCompletedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTargetBlockHitAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTickEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTripWireTripAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWatchdogTerminateBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockPausedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockRestartBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockResumedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeModifiedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketReceiveBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BaseClosure() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
#endif

#if defined(LL_PLAT_A)
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptPacketSendBeforeEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BaseClosure() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
#endif

#if defined(LL_PLAT_A)
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientCloseEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BaseClosure() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
#endif

#if defined(LL_PLAT_A)
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientReceiveEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BaseClosure() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
#endif

#if defined(LL_PLAT_A)
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
#endif
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsStoryCompleteAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    // NOLINTEND
};

template <>
class BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyChangedAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    // NOLINTEND
};

template <>
class BaseClosure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::std::string const&, ::std::optional<::std::string> const&> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::std::string const&> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

template <>
class BaseClosure<void, ::std::string> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<
    void,
    ::std::vector<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::Editor::Brush::BrushPaintCompletionState> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void> call(::Editor::Brush::BrushPaintCompletionState args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif

template <>
class BaseClosure<void, double> : public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class BaseClosure<void, ::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result_deprecated<void>
    call(::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext> args) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND
};
#endif

template <>
class BaseClosure<void, ::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>>
: public ::Scripting::ClosureAny {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnkd195c3;
    ::ll::UntypedStorage<1, 1>  mUnkcd7c68;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BaseClosure() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit BaseClosure(::Scripting::Privilege);

    BaseClosure(
        ::Scripting::Privilege,
        ::Scripting::IRuntime*,
        ::Scripting::ContextId,
        ::Scripting::WeakLifetimeScope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType>,
        ::Scripting::IObjectInspector*
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseClosure& operator=(BaseClosure const&);
    BaseClosure();
    BaseClosure(BaseClosure const&);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting::internal

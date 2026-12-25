#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/reflection/scripting/Privilege.h"
#include "mc/deps/script_core/script_engine/scripting/ClosureAny.h"
#include "mc/deps/script_core/script_engine/scripting/internal/BaseClosure.h"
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
namespace ScriptModuleMinecraft { struct ScriptActorContainerClosedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorContainerOpenedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorCreateEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorDieAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHealAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHealthChangedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHitAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHitBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHitEntityAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorHurtAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorItemDropAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorItemPickupAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorLoadAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorRemoveAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorSpawnAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorStartSneakingAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorStopSneakingAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptActorTamedAfterEvent; }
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
namespace ScriptModuleMinecraft { struct ScriptPackSettingChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPistonActionAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerBreakBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerButtonInputAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerCancelBreakingBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerCraftRecipeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerCursorItemGrabAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerCursorItemReleaseAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerDimensionChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerEmoteAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerGameModeChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerHotbarSelectedSlotChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInputModeChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInputPermissionCategoryChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithBlockAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithEntityAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInventoryItemChangeAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerJoinAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerLeaveAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptPlayerPlaceBlockAfterEvent; }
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
namespace ScriptModuleMinecraft { struct ScriptWeatherChangedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockPausedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockResumedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockTimeMarkerAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldClockTimeModifiedAfterEvent; }
namespace ScriptModuleMinecraft { struct ScriptWorldInitializeAfterEvent; }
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
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
// clang-format on

namespace Scripting {

template <typename T0, typename... T1>
class Closure {};

template <>
class Closure<
    ::Scripting::Future<void()>,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent>>
: public ::Scripting::internal::BaseClosure<
      ::Scripting::Future<void()>,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<::Scripting::Future<void()>(
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent>
)>
: public ::Scripting::Closure<
      ::Scripting::Future<void()>,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleServerAdmin::ScriptAsyncPlayerJoinBeforeEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<::Scripting::Future<void>, ::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>>
: public ::Scripting::internal::BaseClosure<
      ::Scripting::Future<void>,
      ::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<::Scripting::Future<void>(::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>)>
: public ::Scripting::
      Closure<::Scripting::Future<void>, ::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void> : public ::Scripting::internal::BaseClosure<void> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void()> : public ::Scripting::Closure<void> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, bool> : public ::Scripting::internal::BaseClosure<void, bool> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(bool)> : public ::Scripting::Closure<void, bool> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage>
: public ::Scripting::internal::BaseClosure<void, ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::ScriptModuleMinecraftServerUI::ScriptUIRawMessage)>
: public ::Scripting::Closure<void, ::ScriptModuleMinecraftServerUI::ScriptUIRawMessage> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionEvent> const&>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionEvent> const&> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionEvent> const&)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptTransactionEvent> const&> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<
        ::Editor::ScriptModule::ScriptWidgetComponentBoundingBoxStateChangeEventParameters>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<
          ::Editor::ScriptModule::ScriptWidgetComponentBoundingBoxStateChangeEventParameters>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<
                   ::Editor::ScriptModule::ScriptWidgetComponentBoundingBoxStateChangeEventParameters>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<
          ::Editor::ScriptModule::ScriptWidgetComponentBoundingBoxStateChangeEventParameters>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmoStateChangeEventParameters>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<
          ::Editor::ScriptModule::ScriptWidgetComponentGizmoStateChangeEventParameters>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetComponentGizmoStateChangeEventParameters>
)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<
          ::Editor::ScriptModule::ScriptWidgetComponentGizmoStateChangeEventParameters>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGizmoRotationEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGizmoRotationEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGizmoRotationEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetGizmoRotationEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetStateChangeEventParameters>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetStateChangeEventParameters>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetStateChangeEventParameters>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptWidgetStateChangeEventParameters>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptBlockPaletteSelectedItemChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptBlockPaletteSelectedItemChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptBlockPaletteSelectedItemChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptBlockPaletteSelectedItemChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardChangeAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardChangeAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptClipboardChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeChangeAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeColorChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeColorChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeColorChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCurrentThemeColorChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCursorPropertiesChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCursorPropertiesChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCursorPropertiesChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptCursorPropertiesChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolActivationChangedEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStoreModalToolChangeRequestedEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptDataStorePayloadAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptModeChangeAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptModeChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptModeChangeAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptModeChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptPrefabServiceInstanceInteractionEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSelectionEventAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSelectionEventAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSelectionEventAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSelectionEventAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSimulationStateChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSimulationStateChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSimulationStateChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptSimulationStateChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptLiveEventsUtilities::ScriptMatchmakingTicketCancelRequestedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<
          ::ScriptLiveEventsUtilities::ScriptMatchmakingTicketCancelRequestedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(
    ::Scripting::StrongTypedObjectHandle<::ScriptLiveEventsUtilities::ScriptMatchmakingTicketCancelRequestedAfterEvent>
)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<
          ::ScriptLiveEventsUtilities::ScriptMatchmakingTicketCancelRequestedAfterEvent>> {};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorAddEffectAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerClosedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerClosedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerClosedAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerClosedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerOpenedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerOpenedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerOpenedAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorContainerOpenedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorCreateEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorCreateEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorCreateEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorCreateEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorDieAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorDieAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorDieAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorDieAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealthChangedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealthChangedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealthChangedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHealthChangedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitBlockAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitBlockAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitBlockAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitBlockAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitEntityAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitEntityAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitEntityAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHitEntityAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorHurtAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemDropAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemDropAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemDropAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemDropAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorItemPickupAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorLoadAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorLoadAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorLoadAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorLoadAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorRemoveAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorSpawnAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorSpawnAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorSpawnAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorSpawnAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStartSneakingAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStartSneakingAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStartSneakingAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStartSneakingAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStopSneakingAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStopSneakingAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStopSneakingAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorStopSneakingAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorTamedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorUpgradeAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorUpgradeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorUpgradeAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActorUpgradeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerClosedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerClosedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerClosedAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerClosedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerOpenedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerOpenedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerOpenedAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockContainerOpenedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockExplodedAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockExplodedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockExplodedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptBlockExplodedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptButtonPushAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptButtonPushAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptButtonPushAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptButtonPushAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptChatSendBeforeEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptDataDrivenActorTriggerAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptEventCommandMessageAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptExplosionStartedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptGameRuleChangeAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptGameRuleChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptGameRuleChangeAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptGameRuleChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemCompleteUseAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemReleaseUseAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseOnAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseOnAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseOnAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStartUseOnAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseOnAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseOnAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseOnAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStopUseOnAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseBeforeEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemUseOnBeforeEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptLeverActionAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptLeverActionAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptLeverActionAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptLeverActionAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPackSettingChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPackSettingChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPackSettingChangeAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPackSettingChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPistonActionAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPistonActionAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPistonActionAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPistonActionAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerBreakBlockAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerButtonInputAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerButtonInputAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerButtonInputAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerButtonInputAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCancelBreakingBlockAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCancelBreakingBlockAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCancelBreakingBlockAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCancelBreakingBlockAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCraftRecipeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCraftRecipeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCraftRecipeAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCraftRecipeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemGrabAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemGrabAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemGrabAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemGrabAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemReleaseAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemReleaseAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemReleaseAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerCursorItemReleaseAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerDimensionChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerDimensionChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerDimensionChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerDimensionChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerEmoteAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerEmoteAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerEmoteAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerEmoteAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerGameModeChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerHotbarSelectedSlotChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerHotbarSelectedSlotChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerHotbarSelectedSlotChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerHotbarSelectedSlotChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInputModeChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInputModeChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInputModeChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInputModeChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInputPermissionCategoryChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<
          ::ScriptModuleMinecraft::ScriptPlayerInputPermissionCategoryChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInputPermissionCategoryChangeAfterEvent>
)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<
          ::ScriptModuleMinecraft::ScriptPlayerInputPermissionCategoryChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithBlockAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerInventoryItemChangeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerJoinAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerLeaveAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerPlaceBlockAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSpawnAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSpawnAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSpawnAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSpawnAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerStartBreakingBlockAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSwingStartAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSwingStartAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSwingStartAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerSwingStartAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerUseNameTagAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerUseNameTagAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerUseNameTagAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayerUseNameTagAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePopAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePopAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePopAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePopAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePushAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePushAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePushAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPressurePlatePushAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitBlockAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitBlockAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitBlockAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitBlockAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitEntityAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitEntityAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitEntityAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptProjectileHitEntityAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptServerMessageAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptServerMessageAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptServerMessageAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptServerMessageAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSoundCompletedAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSoundCompletedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSoundCompletedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptSoundCompletedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTargetBlockHitAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTargetBlockHitAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTargetBlockHitAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTargetBlockHitAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTickEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTickEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTickEvent>)>
: public ::Scripting::Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTickEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTripWireTripAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTripWireTripAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTripWireTripAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptTripWireTripAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWeatherChangedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockPausedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockPausedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockPausedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockPausedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockResumedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockResumedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockResumedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockResumedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeMarkerAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeModifiedAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeModifiedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeModifiedAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldClockTimeModifiedAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldInitializeAfterEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientCloseEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientCloseEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientCloseEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientCloseEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Closure() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientReceiveEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientReceiveEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientReceiveEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClientReceiveEvent>> {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~Closure() /*override*/ = default;
#endif
    // NOLINTEND
};

template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsStoryCompleteAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsStoryCompleteAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsStoryCompleteAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftRealmsAdmin::ScriptRealmsStoryCompleteAfterEvent>> {};

template <>
class Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyChangedAfterEvent>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyChangedAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyChangedAfterEvent>)>
: public ::Scripting::
      Closure<void, ::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyChangedAfterEvent>> {};

template <>
class Closure<
    void,
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent>>
: public ::Scripting::internal::BaseClosure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<
    void(::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent>)>
: public ::Scripting::Closure<
      void,
      ::Scripting::StrongTypedObjectHandle<::ScriptModuleParties::ScriptPartyDestinationCookieResponseAfterEvent>> {};

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::std::string const&> : public ::Scripting::internal::BaseClosure<void, ::std::string const&> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::std::string const&)> : public ::Scripting::Closure<void, ::std::string const&> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::std::string const&, ::std::optional<::std::string> const&>
: public ::Scripting::internal::BaseClosure<void, ::std::string const&, ::std::optional<::std::string> const&> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::std::string const&, ::std::optional<::std::string> const&)>
: public ::Scripting::Closure<void, ::std::string const&, ::std::optional<::std::string> const&> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

template <>
class Closure<void, ::std::string> : public ::Scripting::internal::BaseClosure<void, ::std::string> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::std::string)> : public ::Scripting::Closure<void, ::std::string> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<
    void,
    ::std::vector<
        ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&>
: public ::Scripting::internal::BaseClosure<
      void,
      ::std::vector<
          ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::std::vector<::Scripting::StrongTypedObjectHandle<
                       ::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&)>
: public ::Scripting::Closure<
      void,
      ::std::vector<
          ::Scripting::StrongTypedObjectHandle<::Editor::ScriptModule::ScriptRelativeVolumeListBlockVolume>> const&> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void, ::Editor::Brush::BrushPaintCompletionState>
: public ::Scripting::internal::BaseClosure<void, ::Editor::Brush::BrushPaintCompletionState> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Editor::Brush::BrushPaintCompletionState)>
: public ::Scripting::Closure<void, ::Editor::Brush::BrushPaintCompletionState> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};
#endif

template <>
class Closure<void, double> : public ::Scripting::internal::BaseClosure<void, double> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(double)> : public ::Scripting::Closure<void, double> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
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
class Closure<void, ::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class Closure<void(::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>)>
: public ::Scripting::Closure<void, ::Scripting::TypedObjectHandle<::Editor::API::EditorExtensionContext>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND
};
#endif

template <>
class Closure<void, ::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>>
: public ::Scripting::internal::
      BaseClosure<void, ::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>> {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    Closure() = default;

    Closure(
        ::Scripting::IRuntime*                                         runtime,
        ::Scripting::ContextId                                         contextId,
        ::Scripting::WeakLifetimeScope                                 scope,
        ::Scripting::StrongTypedObjectHandle<::Scripting::ClosureType> handle,
        ::Scripting::IObjectInspector*                                 inspector
    );
    // NOLINTEND
};

template <>
class Closure<void(::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>)>
: public ::Scripting::Closure<void, ::Scripting::TypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper>> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~Closure() /*override*/ = default;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace Scripting

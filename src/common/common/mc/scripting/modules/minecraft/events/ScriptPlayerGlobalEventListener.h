#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/scripting/modules/minecraft/Listener.h"
#include "mc/scripting/modules/minecraft/events/ScriptActorContainerAccessAfterEventIntermediateData.h"
#include "mc/scripting/modules/minecraft/events/ScriptBlockContainerAccessAfterEventIntermediateData.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/ecs/WeakEntityRef.h"
#include "mc/deps/ecs/gamerefs_entity/GameRefsEntity.h"
#include "mc/deps/game_refs/WeakRef.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"
#endif
#include "mc/legacy/ActorUniqueID.h"
#if !defined(LL_PLAT_A)
#include "mc/scripting/modules/minecraft/Listener.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorData.h"
#include "mc/scripting/modules/minecraft/actor/ScriptEntityRefType.h"
#include "mc/scripting/modules/minecraft/events/ScriptActorContainerAccessAfterEventIntermediateData.h"
#include "mc/scripting/modules/minecraft/events/ScriptBlockContainerAccessAfterEventIntermediateData.h"
#endif
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"
#if !defined(LL_PLAT_A)
#include "mc/world/level/BlockPos.h"
#endif

// auto generated forward declare list
// clang-format off
class Player;
class PlayerEventListener;
namespace ScriptModuleMinecraft { class IScriptWorldAfterEvents; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptV010Events; }
namespace ScriptModuleMinecraft { class ScriptWorldAfterEvents; }
namespace ScriptModuleMinecraft { struct ScriptActorContainerAccessAfterEventIntermediateData; }
namespace ScriptModuleMinecraft { struct ScriptBlockContainerAccessAfterEventIntermediateData; }
namespace ScriptModuleMinecraft::ScriptGlobalEventListenerUtils { struct Listener; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
struct PlayerClosedContainerEvent;
struct PlayerCraftRecipeAfterEvent;
struct PlayerCursorItemGrabEvent;
struct PlayerCursorItemReleaseEvent;
struct PlayerDimensionChangeAfterEvent;
struct PlayerEmoteEvent;
struct PlayerGameModeChangeEvent;
struct PlayerHotbarSelectedSlotChangeEvent;
struct PlayerInitialSpawnEvent;
struct PlayerInputModeChangeEvent;
struct PlayerInputPermissionCategoryChangeEvent;
struct PlayerInteractWithBlockAfterEvent;
struct PlayerInteractWithEntityAfterEvent;
struct PlayerInventoryItemChangeEvent;
struct PlayerOpenedContainerEvent;
struct PlayerRespawnEvent;
struct PlayerScriptInputEvent;
struct PlayerSwingStartEvent;
struct PlayerUseNameTagEvent;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptPlayerGlobalEventListener : public ::EventListenerDispatcher<::PlayerEventListener> {
public:
    // ScriptPlayerGlobalEventListener inner types define
    using ContainerCloseContext = ::std::variant<
        ::ScriptModuleMinecraft::ScriptActorContainerAccessAfterEventIntermediateData,
        ::ScriptModuleMinecraft::ScriptBlockContainerAccessAfterEventIntermediateData>;

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScriptModuleMinecraft::ScriptGlobalEventListenerUtils::Listener> mListeners;
    ::std::unordered_map<
        ::ActorUniqueID,
        ::std::variant<
            ::ScriptModuleMinecraft::ScriptActorContainerAccessAfterEventIntermediateData,
            ::ScriptModuleMinecraft::ScriptBlockContainerAccessAfterEventIntermediateData>>
        mContainerCloseContextDataMap;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onEvent(::PlayerRespawnEvent const& respawnEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerInitialSpawnEvent const& initialSpawnEvent) /*override*/;

    virtual ::EventResult
    onEvent(::PlayerInteractWithEntityAfterEvent const& playerInteractWithEntityEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerInventoryItemChangeEvent const& e) /*override*/;

    virtual ::EventResult onEvent(::PlayerCursorItemGrabEvent const& e) /*override*/;

    virtual ::EventResult onEvent(::PlayerCursorItemReleaseEvent const& e) /*override*/;

    virtual ::EventResult onEvent(::PlayerSwingStartEvent const& e) /*override*/;

    virtual ::EventResult onEvent(::PlayerUseNameTagEvent const& nameTagEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerHotbarSelectedSlotChangeEvent const& e) /*override*/;

    virtual ::EventResult onEvent(::PlayerInputModeChangeEvent const& playerInputModeChangeEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerInputPermissionCategoryChangeEvent const& event) /*override*/;

    virtual ::EventResult onEvent(::PlayerInteractWithBlockAfterEvent const& playerInteractWithBlockEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerScriptInputEvent const& e) /*override*/;

    virtual ::EventResult onEvent(::PlayerDimensionChangeAfterEvent const& playerDimensionChangeEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerEmoteEvent const& playerEmoteEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerGameModeChangeEvent const& playerGameModeChangeEvent) /*override*/;

    virtual ::EventResult onEvent(::PlayerOpenedContainerEvent const& e) /*override*/;

    virtual ::EventResult onEvent(::PlayerClosedContainerEvent const& e) /*override*/;

    virtual ::EventResult onEvent(::PlayerCraftRecipeAfterEvent const& e) /*override*/;

    virtual ~ScriptPlayerGlobalEventListener() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void flushContainerCloseContext(::Player const& player);

#if defined(LL_PLAT_A)
    MCNAPI void registerListener(
        ::Scripting::WeakLifetimeScope const&                                     scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptV010Events> handle
    );

    MCNAPI void registerListener(
        ::Scripting::WeakLifetimeScope const&                                           scope,
        ::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::ScriptWorldAfterEvents> handle
    );

    MCNAPI void
    unregisterListener(::Scripting::TypedObjectHandle<::ScriptModuleMinecraft::IScriptWorldAfterEvents> handle);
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::EventResult $onEvent(::PlayerRespawnEvent const& respawnEvent);

    MCNAPI ::EventResult $onEvent(::PlayerInitialSpawnEvent const& initialSpawnEvent);

    MCNAPI ::EventResult $onEvent(::PlayerInteractWithEntityAfterEvent const& playerInteractWithEntityEvent);

    MCNAPI ::EventResult $onEvent(::PlayerInventoryItemChangeEvent const& e);

    MCNAPI ::EventResult $onEvent(::PlayerCursorItemGrabEvent const& e);

    MCNAPI ::EventResult $onEvent(::PlayerCursorItemReleaseEvent const& e);

    MCNAPI ::EventResult $onEvent(::PlayerSwingStartEvent const& e);

    MCNAPI ::EventResult $onEvent(::PlayerUseNameTagEvent const& nameTagEvent);

    MCNAPI ::EventResult $onEvent(::PlayerHotbarSelectedSlotChangeEvent const& e);

    MCNAPI ::EventResult $onEvent(::PlayerInputModeChangeEvent const& playerInputModeChangeEvent);

    MCNAPI ::EventResult $onEvent(::PlayerInputPermissionCategoryChangeEvent const& event);

    MCNAPI ::EventResult $onEvent(::PlayerInteractWithBlockAfterEvent const& playerInteractWithBlockEvent);

    MCNAPI ::EventResult $onEvent(::PlayerScriptInputEvent const& e);

    MCNAPI ::EventResult $onEvent(::PlayerDimensionChangeAfterEvent const& playerDimensionChangeEvent);

    MCNAPI ::EventResult $onEvent(::PlayerEmoteEvent const& playerEmoteEvent);

    MCNAPI ::EventResult $onEvent(::PlayerGameModeChangeEvent const& playerGameModeChangeEvent);

    MCNAPI ::EventResult $onEvent(::PlayerOpenedContainerEvent const& e);

    MCNAPI ::EventResult $onEvent(::PlayerClosedContainerEvent const& e);

    MCNAPI ::EventResult $onEvent(::PlayerCraftRecipeAfterEvent const& e);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

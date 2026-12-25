#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/ScriptDuration.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
struct ActorAddEffectEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorAddEffectBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor> mActor;
    ::std::string                                                              mEffectType;
    ::ScriptModuleMinecraft::ScriptDuration                                    mDuration;
    bool                                                                       mCancel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptActorAddEffectBeforeEvent(
        ::ActorAddEffectEvent&                actorEffectAddedEvent,
        ::Actor const&                        actor,
        ::Scripting::WeakLifetimeScope const& scope
    );

    MCNAPI void copyTo(::ActorAddEffectEvent& addEffectEvent);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorAddEffectBeforeEvent(
        ::ActorAddEffectEvent&                actorEffectAddedEvent,
        ::Actor const&                        actor,
        ::Scripting::WeakLifetimeScope const& scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorAddEffectBeforeEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ActorAddEffectEvent&                actorEffectAddedEvent,
        ::Actor const&                        actor,
        ::Scripting::WeakLifetimeScope const& scope
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

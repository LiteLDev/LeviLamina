#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft/actor/ScriptActorHealSource.h"

// auto generated forward declare list
// clang-format off
class Actor;
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
struct ActorBeforeHealEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorHealBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32>                    mHealedActor;
    ::ScriptModuleMinecraft::ScriptActorHealSource mHealSource;
    float                                          mHealing;
    bool                                           mCancel;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptActorHealBeforeEvent(
        ::Actor const&                  actor,
        ::ActorBeforeHealEvent const&   actorBeforeHealEvent,
        ::Scripting::WeakLifetimeScope& scope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorHealBeforeEvent(
        ::Actor const&                  actor,
        ::ActorBeforeHealEvent const&   actorBeforeHealEvent,
        ::Scripting::WeakLifetimeScope& scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptActorHealBeforeEvent();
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
        ::Actor const&                  actor,
        ::ActorBeforeHealEvent const&   actorBeforeHealEvent,
        ::Scripting::WeakLifetimeScope& scope
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

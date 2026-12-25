#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/actor/ScriptActorDamageSource.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { struct ScriptActorDieAfterEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorDieAfterEvent {
public:
    // ScriptActorDieAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptActorDieAfterEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor> mDeadActor;
    ::ScriptModuleMinecraft::ScriptActorDamageSource                           mDamageSource;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptActorDieAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptActorDieAfterEventIntermediateData> const& eventData,
        ::Scripting::WeakLifetimeScope const&                                                       scope
    );

#if !defined(LL_PLAT_A)
    MCNAPI ScriptActorDieAfterEvent(::ScriptModuleMinecraft::ScriptActorDieAfterEvent const&);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraft::ScriptActorDieAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptActorDieAfterEvent const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptActorDieAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptActorDieAfterEvent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorDieAfterEvent& operator=(ScriptActorDieAfterEvent const&);
    ScriptActorDieAfterEvent();
#endif

#if defined(LL_PLAT_A)
    ScriptActorDieAfterEvent();
    ScriptActorDieAfterEvent(ScriptActorDieAfterEvent const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptActorDieAfterEventIntermediateData> const& eventData,
        ::Scripting::WeakLifetimeScope const&                                                       scope
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorDieAfterEvent const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

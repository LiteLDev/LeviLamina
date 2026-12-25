#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptActor; }
namespace ScriptModuleMinecraft { struct ScriptActorUpgradeAfterEventIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
struct ActorDefinitionModifier;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptActorUpgradeAfterEvent {
public:
    // ScriptActorUpgradeAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptActorUpgradeAfterEventIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptActor> mActor;
    ::std::string                                                              mUpgrade;
    ::std::vector<::ActorDefinitionModifier>                                   mModifiers;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptActorUpgradeAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptActorUpgradeAfterEventIntermediateData> actorUpgradeEvent,
        ::Scripting::WeakLifetimeScope const&                                                    scope
    );

#if !defined(LL_PLAT_A)
    MCNAPI ScriptActorUpgradeAfterEvent(::ScriptModuleMinecraft::ScriptActorUpgradeAfterEvent const&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptActorUpgradeAfterEvent& operator=(ScriptActorUpgradeAfterEvent const&);
    ScriptActorUpgradeAfterEvent();
#endif

#if defined(LL_PLAT_A)
    ScriptActorUpgradeAfterEvent();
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
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptActorUpgradeAfterEventIntermediateData> actorUpgradeEvent,
        ::Scripting::WeakLifetimeScope const&                                                    scope
    );

#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptActorUpgradeAfterEvent const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

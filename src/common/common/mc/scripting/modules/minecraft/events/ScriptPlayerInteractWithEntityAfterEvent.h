#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/scripting/modules/minecraft/events/ScriptPlayerInteractWithEntityEvent.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { struct ScriptPlayerInteractWithEntityIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerInteractWithEntityAfterEvent : public ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityEvent {
public:
    // ScriptPlayerInteractWithEntityAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>> mBeforeItemStack;
    ::std::optional<::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack>> mAfterItemStack;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptPlayerInteractWithEntityAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope&                                                                   scope
    );

    MCNAPI
    ScriptPlayerInteractWithEntityAfterEvent(::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent const&);

    MCNAPI ::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent&
    operator=(::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent&&);

#if defined(LL_PLAT_A)
    MCNAPI
    ScriptPlayerInteractWithEntityAfterEvent(::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerInteractWithEntityAfterEvent();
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
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope&                                                                   scope
    );

    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptPlayerInteractWithEntityAfterEvent&&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

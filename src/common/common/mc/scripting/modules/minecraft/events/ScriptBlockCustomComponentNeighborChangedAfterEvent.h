#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/world/level/NeighborChange.h"

// auto generated inclusion list
#include "mc/deps/core/container/small_vector.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/scripting/modules/minecraft/events/ScriptBlockEvent.h"
#include "mc/scripting/modules/minecraft/events/ScriptCustomComponentAfterEvent.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentInterface; }
#endif
namespace ScriptModuleMinecraft { struct ScriptBlockCustomComponentNeighborChangedAfterEventIntermediateStorage; }
#if defined(LL_PLAT_A)
namespace ScriptModuleMinecraft { template <typename T0, typename T1> class ScriptCustomComponentToExecute; }
#endif
namespace Scripting { struct ClassBinding; }
struct NeighborChange;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptBlockCustomComponentNeighborChangedAfterEvent
: public ::ScriptModuleMinecraft::ScriptBlockEvent,
  public ::ScriptModuleMinecraft::ScriptCustomComponentAfterEvent {
public:
    // ScriptBlockCustomComponentNeighborChangedAfterEvent inner types define
    using IntermediateStorage =
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNeighborChangedAfterEventIntermediateStorage;

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::small_vector<::NeighborChange, 6> mChanges;
    ::Scripting::WeakLifetimeScope               mScope;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptBlockCustomComponentNeighborChangedAfterEvent(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNeighborChangedAfterEvent const&
    );

    MCNAPI ScriptBlockCustomComponentNeighborChangedAfterEvent(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNeighborChangedAfterEventIntermediateStorage const& storage,
        ::Scripting::WeakLifetimeScope const&                                                                  scope
    );

#if defined(LL_PLAT_A)
    MCNAPI ScriptBlockCustomComponentNeighborChangedAfterEvent(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNeighborChangedAfterEvent&&
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockCustomComponentNeighborChangedAfterEvent&
    operator=(ScriptBlockCustomComponentNeighborChangedAfterEvent const&);
    ScriptBlockCustomComponentNeighborChangedAfterEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::ScriptModuleMinecraft::ScriptCustomComponentToExecute<
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentInterface const&,
        void>>
    tryGetComponentsToExecute(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNeighborChangedAfterEventIntermediateStorage const& eventData
    );
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBlockCustomComponentNeighborChangedAfterEvent const&);

    MCNAPI void* $constructor(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentNeighborChangedAfterEventIntermediateStorage const& storage,
        ::Scripting::WeakLifetimeScope const&                                                                  scope
    );

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBlockCustomComponentNeighborChangedAfterEvent&&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

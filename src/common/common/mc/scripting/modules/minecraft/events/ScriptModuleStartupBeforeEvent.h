#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
struct ScriptModuleStartupEvent;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptModuleStartupBeforeEvent {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mBlockComponentRegistry;
    ::ll::UntypedStorage<8, 32> mItemComponentRegistry;
    ::ll::UntypedStorage<8, 32> mSpawnRulesRegistry;
    ::ll::UntypedStorage<8, 32> mCustomCommandRegistry;
    ::ll::UntypedStorage<8, 32> mDimensionRegistry;
    ::ll::UntypedStorage<8, 32> mWorldClockRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptModuleStartupBeforeEvent(::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent const&);

    MCNAPI ScriptModuleStartupBeforeEvent(
        ::ScriptModuleStartupEvent const&     eventData,
        ::Scripting::WeakLifetimeScope const& scope
    );

#if defined(LL_PLAT_A)
    MCNAPI ScriptModuleStartupBeforeEvent(::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptModuleStartupBeforeEvent& operator=(ScriptModuleStartupBeforeEvent const&);
    ScriptModuleStartupBeforeEvent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent const&);

    MCNAPI void* $constructor(::ScriptModuleStartupEvent const& eventData, ::Scripting::WeakLifetimeScope const& scope);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptModuleStartupBeforeEvent&&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

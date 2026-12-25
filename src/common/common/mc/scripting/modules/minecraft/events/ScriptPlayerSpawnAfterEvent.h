#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptPlayer; }
namespace ScriptModuleMinecraft { struct ScriptPlayerSpawnIntermediateData; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptPlayerSpawnAfterEvent {
public:
    // ScriptPlayerSpawnAfterEvent inner types define
#if !defined(LL_PLAT_A)
    using QueueType = ::ScriptModuleMinecraft::ScriptPlayerSpawnIntermediateData;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer> mPlayerHandle;
    bool                                                                        mInitialSpawn;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptPlayerSpawnAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerSpawnIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                scope
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPlayerSpawnAfterEvent(::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptPlayer>, bool);

#if !defined(LL_PLAT_A)
    ScriptPlayerSpawnAfterEvent(
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerSpawnIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                scope
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPlayerSpawnAfterEvent();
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
        ::std::shared_ptr<::ScriptModuleMinecraft::ScriptPlayerSpawnIntermediateData> const& evtData,
        ::Scripting::WeakLifetimeScope const&                                                scope
    );
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

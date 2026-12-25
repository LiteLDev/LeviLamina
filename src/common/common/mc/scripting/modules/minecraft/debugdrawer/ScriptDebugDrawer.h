#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
class ServerLevel;
namespace ScriptModuleMinecraft { struct ScriptPrimitiveShapesDataComponent; }
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptDebugDrawer : public ::Scripting::WeakHandleFromThis<::ScriptModuleDebugUtilities::ScriptDebugDrawer> {
public:
    // ScriptDebugDrawer inner types define
    using Key = int64;

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                               mScope;
    ::ServerLevel&                                               mLevel;
    ::ScriptModuleMinecraft::ScriptPrimitiveShapesDataComponent* mDataComponent;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDebugDrawer(::ScriptModuleDebugUtilities::ScriptDebugDrawer&&) = default;

    ScriptDebugDrawer(::Scripting::WeakLifetimeScope, ::ServerLevel&);

    ~ScriptDebugDrawer() = default;

    ::ScriptModuleDebugUtilities::ScriptDebugDrawer&
    operator=(::ScriptModuleDebugUtilities::ScriptDebugDrawer&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptDebugDrawer& operator=(ScriptDebugDrawer const&);
    ScriptDebugDrawer();
    ScriptDebugDrawer(ScriptDebugDrawer const&);
#endif

#if defined(LL_PLAT_A)
    ScriptDebugDrawer& operator=(ScriptDebugDrawer const&);
    ScriptDebugDrawer();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();

    MCNAPI static ::Scripting::StrongTypedObjectHandle<::ScriptModuleDebugUtilities::ScriptDebugDrawer>
    getHandle(::Scripting::WeakLifetimeScope& scope, ::ServerLevel& level);
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities

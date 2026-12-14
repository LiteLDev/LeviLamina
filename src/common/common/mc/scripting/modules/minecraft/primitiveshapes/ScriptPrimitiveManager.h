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
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptPrimitiveManager : public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraft::ScriptPrimitiveManager> {
public:
    // ScriptPrimitiveManager inner types define
#if !defined(LL_PLAT_A)
    using Key = int64;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                               mScope;
    ::ServerLevel&                                               mLevel;
    ::ScriptModuleMinecraft::ScriptPrimitiveShapesDataComponent* mDataComponent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptPrimitiveManager(::Scripting::WeakLifetimeScope, ::gsl::not_null<::ServerLevel*> level);

    MCNAPI ~ScriptPrimitiveManager();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptPrimitiveManager(::ScriptModuleMinecraft::ScriptPrimitiveManager&&) = default;

#if !defined(LL_PLAT_A)
    ScriptPrimitiveManager(::Scripting::WeakLifetimeScope, ::gsl::not_null<::ServerLevel*> level);

    ~ScriptPrimitiveManager() = default;
#endif

    ::ScriptModuleMinecraft::ScriptPrimitiveManager&
    operator=(::ScriptModuleMinecraft::ScriptPrimitiveManager&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPrimitiveManager& operator=(ScriptPrimitiveManager const&);
    ScriptPrimitiveManager();
    ScriptPrimitiveManager(ScriptPrimitiveManager const&);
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
    MCNAPI void* $constructor(::Scripting::WeakLifetimeScope, ::gsl::not_null<::ServerLevel*> level);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

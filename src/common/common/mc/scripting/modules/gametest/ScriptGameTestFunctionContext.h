#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/scripting/modules/gametest/ScriptGameTestHelper.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/gametest/framework/IGameTestFunctionContext.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleGameTest { class ScriptGameTestHelper; }
namespace gametest { class BaseGameTestHelper; }
// clang-format on

namespace ScriptModuleGameTest {

class ScriptGameTestFunctionContext : public ::gametest::IGameTestFunctionContext {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::WeakLifetimeScope                                                     mScope;
    ::std::unique_ptr<::ScriptModuleGameTest::ScriptGameTestHelper>                    mScriptGameTestHelper;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestHelper> mScriptGameTestHelperHandle;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptGameTestFunctionContext() /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptGameTestFunctionContext(::Scripting::WeakLifetimeScope, ::gametest::BaseGameTestHelper&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGameTestFunctionContext();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleGameTest

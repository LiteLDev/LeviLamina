#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { template <typename T0, typename... T1> class Closure; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace gametest { class GameTestSequence; }
// clang-format on

namespace ScriptModuleGameTest {

class ScriptGameTestSequence {
public:
    // member variables
    // NOLINTBEGIN
    ::gametest::GameTestSequence&                                                        mSequence;
    ::Scripting::WeakLifetimeScope                                                       mScope;
    ::Scripting::StrongTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestSequence> mScriptHandle;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ::Scripting::WeakTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestSequence>
    thenExecute(::Scripting::Closure<void()> fn);

    MCNAPI ::Scripting::WeakTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestSequence>
    thenExecuteAfter(int tickDelay, ::Scripting::Closure<void()> fn);

    MCNAPI ::Scripting::WeakTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestSequence>
    thenExecuteFor(int tickCount, ::Scripting::Closure<void()> fn);

    MCNAPI void thenFail(::std::string error);

    MCNAPI ::Scripting::WeakTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestSequence> thenIdle(int tickDelay);

#if defined(LL_PLAT_A)
    MCNAPI void thenSucceed();
#endif

    MCNAPI ::Scripting::WeakTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestSequence>
    thenWait(::Scripting::Closure<void()> fn);

    MCNAPI ::Scripting::WeakTypedObjectHandle<::ScriptModuleGameTest::ScriptGameTestSequence>
    thenWaitAfter(int tickDelay, ::Scripting::Closure<void()> fn);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptGameTestSequence(::gametest::GameTestSequence&, ::Scripting::WeakLifetimeScope);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptGameTestSequence& operator=(ScriptGameTestSequence const&);
    ScriptGameTestSequence();
    // NOLINTEND
};

} // namespace ScriptModuleGameTest

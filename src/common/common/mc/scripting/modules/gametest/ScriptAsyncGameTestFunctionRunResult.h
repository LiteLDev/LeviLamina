#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/ResultAny.h"
#include "mc/deps/script_core/runtime/scripting/Result_deprecated.h"
#include "mc/gametest/framework/IGameTestFunctionRunResult.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { template <typename T0> class Future; }
namespace gametest { struct GameTestError; }
// clang-format on

namespace ScriptModuleGameTest {

class ScriptAsyncGameTestFunctionRunResult : public ::gametest::IGameTestFunctionRunResult {
public:
    // member variables
    // NOLINTBEGIN
    ::Scripting::Result_deprecated<::Scripting::Future<void>> mResult;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool isComplete() const /*override*/;

    virtual ::std::optional<::gametest::GameTestError> getError() /*override*/;

    virtual ~ScriptAsyncGameTestFunctionRunResult() /*override*/ = default;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptAsyncGameTestFunctionRunResult(::Scripting::Result_deprecated<::Scripting::Future<void>>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptAsyncGameTestFunctionRunResult();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $isComplete() const;

    MCNAPI ::std::optional<::gametest::GameTestError> $getError();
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

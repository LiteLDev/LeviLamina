#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace Editor::ScriptModule {

class ScriptTransactionManagerErrorNoChanges : public ::Scripting::BaseError {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTransactionManagerErrorNoChanges() = default;
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bindError();
    // NOLINTEND
};

} // namespace Editor::ScriptModule

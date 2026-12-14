#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace ScriptModuleServerAdmin {

class ScriptCannotKickPlayerError : public ::Scripting::BaseError {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptCannotKickPlayerError(::std::string const& playerType);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCannotKickPlayerError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string const& playerType);
    // NOLINTEND
};

} // namespace ScriptModuleServerAdmin

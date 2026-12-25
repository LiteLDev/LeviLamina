#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
struct MCRESULT;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptCommandError : public ::Scripting::BaseError {
public:
    // ScriptCommandError inner types define
    enum class ErrorType : LL_PLATVAL_CA(int, uint){
        Parsing   = 0,
        Executing = 1,
    };

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptCommandError(::std::string message, ::ScriptModuleMinecraft::ScriptCommandError::ErrorType type);

    MCNAPI ScriptCommandError(::std::string messages, ::MCRESULT const& result);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCommandError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string message, ::ScriptModuleMinecraft::ScriptCommandError::ErrorType type);

    MCNAPI void* $constructor(::std::string messages, ::MCRESULT const& result);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

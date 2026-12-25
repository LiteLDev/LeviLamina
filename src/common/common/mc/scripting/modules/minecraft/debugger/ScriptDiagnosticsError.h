#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace ScriptModuleDebugUtilities {

struct ScriptDiagnosticsError : public ::Scripting::BaseError {
public:
    // ScriptDiagnosticsError inner types define
    enum class Reason : int {
        AlreadyRegistered = 0,
        InvalidName       = 1,
        InvalidData       = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleDebugUtilities::ScriptDiagnosticsError::Reason mReason;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptDiagnosticsError(::std::string const&, ::ScriptModuleDebugUtilities::ScriptDiagnosticsError::Reason);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDiagnosticsError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();

    MCNAPI static ::Scripting::EnumBinding bindReasonEnum();
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities

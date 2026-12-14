#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
class HashedString;
namespace Scripting { struct EngineError; }
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct ErrorBinding; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptCustomComponentNameError : public ::Scripting::BaseError {
public:
    // ScriptCustomComponentNameError inner types define
    enum class Reason : int {
        Invalid             = 0,
        NoNamespace         = 1,
        DisallowedNamespace = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptCustomComponentNameError::Reason mReason;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCustomComponentNameError(
        ::HashedString const&,
        ::ScriptModuleMinecraft::ScriptCustomComponentNameError::Reason
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomComponentNameError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();

    MCNAPI static ::Scripting::EnumBinding bindReasonEnum();

    MCNAPI static ::Scripting::
        Result<void, ::ScriptModuleMinecraft::ScriptCustomComponentNameError, ::Scripting::EngineError>
        validate(::HashedString const& componentName);
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

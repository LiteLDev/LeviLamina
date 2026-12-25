#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct EnumBinding; }
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptCustomCommandError : public ::Scripting::BaseError {
public:
    // ScriptCustomCommandError inner types define
    enum class Reason : int {
        AlreadyRegistered     = 0,
        ParameterLimit        = 1,
        RegistryInvalid       = 2,
        RegistryReadOnly      = 3,
        NamespaceMismatch     = 4,
        EnumDependencyMissing = 5,
        UnexpectedEnumName    = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptCustomCommandError::Reason mReason;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptCustomCommandError(
        ::ScriptModuleMinecraft::ScriptCustomCommandError::Reason reason,
        ::std::string const&                                      error
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCustomCommandError(
        ::ScriptModuleMinecraft::ScriptCustomCommandError::Reason reason,
        ::std::string const&                                      error
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomCommandError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();

    MCNAPI static ::Scripting::EnumBinding bindReasonEnum();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::ScriptModuleMinecraft::ScriptCustomCommandError::Reason reason, ::std::string const& error);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

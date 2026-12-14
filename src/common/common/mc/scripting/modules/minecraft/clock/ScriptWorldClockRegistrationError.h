#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
struct WorldClockRegistrationError;
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptWorldClockRegistrationError : public ::Scripting::BaseError {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptWorldClockRegistrationError(::WorldClockRegistrationError const&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClockRegistrationError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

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

struct ScriptTickingAreaError : public ::Scripting::BaseError {
public:
    // ScriptTickingAreaError inner types define
    enum class Reason : int {
        OverChunkLimit          = 0,
        UnknownIdentifier       = 1,
        SideLengthExceeded      = 2,
        IdentifierAlreadyExists = 3,
        Invalid                 = 4,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptTickingAreaError::Reason mReason;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptTickingAreaError(::std::string const&, ::ScriptModuleMinecraft::ScriptTickingAreaError::Reason);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTickingAreaError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();

    MCNAPI static ::Scripting::EnumBinding bindReasonEnum();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

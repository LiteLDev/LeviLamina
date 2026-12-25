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

struct ScriptBookError : public ::Scripting::BaseError {
public:
    // ScriptBookError inner types define
    enum class Reason : uchar {
        ExceedsMaxPageLength = 0,
        ExceedsMaxPages      = 1,
        ExceedsTitleLength   = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptBookError::Reason mErrorReason;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptBookError(::std::string_view name, ::ScriptModuleMinecraft::ScriptBookError::Reason reason);

#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptBookError(::ScriptModuleMinecraft::ScriptBookError::Reason reason);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptBookError(::ScriptModuleMinecraft::ScriptBookError::Reason reason);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBookError();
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
    MCNAPI void* $constructor(::std::string_view name, ::ScriptModuleMinecraft::ScriptBookError::Reason reason);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBookError::Reason reason);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

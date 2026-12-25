#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"
#if defined(LL_PLAT_A)
#include "mc/scripting/modules/minecraft/ErrorMemberType.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptWorldClockInvalidTimeMarkerError : public ::Scripting::BaseError {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit ScriptWorldClockInvalidTimeMarkerError(::std::string_view propertyName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ScriptWorldClockInvalidTimeMarkerError(
        ::ScriptModuleMinecraft::ErrorMemberType memberType,
        ::std::string_view                       propertyName
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClockInvalidTimeMarkerError();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::std::string_view propertyName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ErrorMemberType memberType, ::std::string_view propertyName);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

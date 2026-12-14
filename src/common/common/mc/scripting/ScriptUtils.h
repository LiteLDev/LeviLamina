#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/InvalidArgumentErrorType.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { struct Error; }
#endif
namespace Scripting { struct InvalidArgumentError; }
// clang-format on

namespace ScriptUtils {

// functions
// NOLINTBEGIN
MCNAPI ::Scripting::InvalidArgumentError
getArgumentError(::std::string_view argumentName, ::Scripting::InvalidArgumentErrorType type, int index);

#if defined(LL_PLAT_A)
MCNAPI ::Scripting::Error functionError(::std::string_view functionName);

MCNAPI ::Scripting::Error getPropertyError(::std::string_view propertyName);

MCNAPI ::Scripting::Error setPropertyError(::std::string_view propertyName);
#endif
// NOLINTEND

} // namespace ScriptUtils

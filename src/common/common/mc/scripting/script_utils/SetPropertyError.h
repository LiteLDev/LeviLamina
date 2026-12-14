#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace Scripting { struct Error; }
#endif
// clang-format on

namespace ScriptUtils {

struct SetPropertyError : public ::Scripting::BaseError {
public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit SetPropertyError(::std::string_view propertyName);

#if defined(LL_PLAT_A)
    MCNAPI operator ::Scripting::Error() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SetPropertyError();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::string_view propertyName);
    // NOLINTEND
};

} // namespace ScriptUtils

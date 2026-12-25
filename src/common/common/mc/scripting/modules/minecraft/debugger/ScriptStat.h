#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleDebugUtilities {

class ScriptStat {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                                         mName;
    ::std::optional<::std::vector<::std::variant<double, ::std::string>>> mValues;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptStat(::ScriptModuleDebugUtilities::ScriptStat const&);

    MCNAPI ::ScriptModuleDebugUtilities::ScriptStat& operator=(::ScriptModuleDebugUtilities::ScriptStat&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptStat& operator=(ScriptStat const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleDebugUtilities::ScriptStat const&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleDebugUtilities

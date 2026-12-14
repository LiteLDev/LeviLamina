#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptCustomWorldClockRegistry; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptWorldClockRegistry : public ::ll::IndirectReturn<ScriptWorldClockRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptCustomWorldClockRegistry& mRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptWorldClockRegistry(::ScriptModuleMinecraft::ScriptCustomWorldClockRegistry& registry);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptWorldClockRegistry(::ScriptModuleMinecraft::ScriptCustomWorldClockRegistry& registry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptWorldClockRegistry& operator=(ScriptWorldClockRegistry const&);
    ScriptWorldClockRegistry();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomWorldClockRegistry& registry);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

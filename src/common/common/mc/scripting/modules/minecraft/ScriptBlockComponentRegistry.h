#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptBlockCustomComponentsRegistry; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptBlockComponentRegistry : public ::ll::IndirectReturn<ScriptBlockComponentRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry& mRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptBlockComponentRegistry(
        ::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry& registry
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptBlockComponentRegistry(::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry& registry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptBlockComponentRegistry& operator=(ScriptBlockComponentRegistry const&);
    ScriptBlockComponentRegistry();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptBlockCustomComponentsRegistry& registry);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

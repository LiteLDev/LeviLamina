#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class ScriptCustomDimensionRegistry; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptDimensionRegistry : public ::ll::IndirectReturn<ScriptDimensionRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptCustomDimensionRegistry& mRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptDimensionRegistry(::ScriptModuleMinecraft::ScriptCustomDimensionRegistry& registry);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptDimensionRegistry(::ScriptModuleMinecraft::ScriptCustomDimensionRegistry& registry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDimensionRegistry& operator=(ScriptDimensionRegistry const&);
    ScriptDimensionRegistry();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::ScriptCustomDimensionRegistry& registry);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

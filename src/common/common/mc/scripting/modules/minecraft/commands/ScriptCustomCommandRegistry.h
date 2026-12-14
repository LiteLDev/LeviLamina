#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { class CustomCommandRegistry; }
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptCustomCommandRegistry : public ::ll::IndirectReturn<ScriptCustomCommandRegistry> {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::CustomCommandRegistry& mCustomCommandRegistry;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ScriptCustomCommandRegistry(::ScriptModuleMinecraft::CustomCommandRegistry& customCommandRegistry);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ScriptCustomCommandRegistry(::ScriptModuleMinecraft::CustomCommandRegistry& customCommandRegistry);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomCommandRegistry& operator=(ScriptCustomCommandRegistry const&);
    ScriptCustomCommandRegistry();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraft::CustomCommandRegistry& customCommandRegistry);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

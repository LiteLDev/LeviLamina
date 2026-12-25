#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptUIManager {
public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptUIManager() = default;

    ScriptUIManager(::ScriptModuleMinecraftServerUI::ScriptUIManager&&) = default;

    ~ScriptUIManager() = default;

    ::ScriptModuleMinecraftServerUI::ScriptUIManager&
    operator=(::ScriptModuleMinecraftServerUI::ScriptUIManager const&) = default;

    ::ScriptModuleMinecraftServerUI::ScriptUIManager&
    operator=(::ScriptModuleMinecraftServerUI::ScriptUIManager&&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptUIManager(ScriptUIManager const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI

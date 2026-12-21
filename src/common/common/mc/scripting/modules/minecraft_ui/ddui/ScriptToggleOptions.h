#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptToggleOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk27f975;
    ::ll::UntypedStorage<8, 48>                      mUnkdc4059;
    ::ll::UntypedStorage<8, 48>                      mUnka003a9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkbc5dbd;
    ::ll::UntypedStorage<8, 48>                      mUnke24e02;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptToggleOptions(::ScriptModuleMinecraftServerUI::ScriptToggleOptions const&);

    MCNAPI ScriptToggleOptions(::ScriptModuleMinecraftServerUI::ScriptToggleOptions&&);

    MCNAPI ~ScriptToggleOptions();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptToggleOptions&
    operator=(::ScriptModuleMinecraftServerUI::ScriptToggleOptions&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptToggleOptions& operator=(ScriptToggleOptions const&);
    ScriptToggleOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptToggleOptions const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptToggleOptions&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI

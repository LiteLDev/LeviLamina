#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptTextFieldOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk7b8bf8;
    ::ll::UntypedStorage<8, 48>                      mUnk5ae7dd;
    ::ll::UntypedStorage<8, 48>                      mUnk1ac8f3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk996198;
    ::ll::UntypedStorage<8, 48>                      mUnke50e99;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptTextFieldOptions(::ScriptModuleMinecraftServerUI::ScriptTextFieldOptions const&);

    MCNAPI ScriptTextFieldOptions(::ScriptModuleMinecraftServerUI::ScriptTextFieldOptions&&);

    MCNAPI ~ScriptTextFieldOptions();

#if !defined(LL_PLAT_A)
    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptTextFieldOptions&
    operator=(::ScriptModuleMinecraftServerUI::ScriptTextFieldOptions&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTextFieldOptions& operator=(ScriptTextFieldOptions const&);
    ScriptTextFieldOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptTextFieldOptions const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptTextFieldOptions&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI

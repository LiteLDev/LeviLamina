#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptMessageBoxButtonOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkc8eb9b;
    ::ll::UntypedStorage<8, 88>                      mUnkccfa40;
    ::ll::UntypedStorage<8, 48>                      mUnkea20dd;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptMessageBoxButtonOptions(::ScriptModuleMinecraftServerUI::ScriptMessageBoxButtonOptions const&);

    MCNAPI ScriptMessageBoxButtonOptions(::ScriptModuleMinecraftServerUI::ScriptMessageBoxButtonOptions&&);

    MCNAPI ~ScriptMessageBoxButtonOptions();

    MCNAPI bool operator==(::ScriptModuleMinecraftServerUI::ScriptMessageBoxButtonOptions const& other) const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMessageBoxButtonOptions& operator=(ScriptMessageBoxButtonOptions const&);
    ScriptMessageBoxButtonOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptMessageBoxButtonOptions const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptMessageBoxButtonOptions&&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptMessageBoxOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>  mUnkd34651;
    ::ll::UntypedStorage<8, 48> mUnkf13ae8;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptMessageBoxOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptMessageBoxOptions& operator=(ScriptMessageBoxOptions const&);
    ScriptMessageBoxOptions();
    ScriptMessageBoxOptions(ScriptMessageBoxOptions const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI

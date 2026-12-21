#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptModalFormDataDropdownOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                       mUnk9d6b0b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnke2cb5b;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~ScriptModalFormDataDropdownOptions();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptModalFormDataDropdownOptions& operator=(ScriptModalFormDataDropdownOptions const&);
    ScriptModalFormDataDropdownOptions();
    ScriptModalFormDataDropdownOptions(ScriptModalFormDataDropdownOptions const&);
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

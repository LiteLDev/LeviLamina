#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptDropdownOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkfac80a;
    ::ll::UntypedStorage<8, 48>                      mUnkc8b273;
    ::ll::UntypedStorage<8, 48>                      mUnkfc9be9;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk23e408;
    ::ll::UntypedStorage<8, 48>                      mUnkf9d16e;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptDropdownOptions(::ScriptModuleMinecraftServerUI::ScriptDropdownOptions const&);

    MCNAPI ScriptDropdownOptions(::ScriptModuleMinecraftServerUI::ScriptDropdownOptions&&);

    MCNAPI ~ScriptDropdownOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDropdownOptions& operator=(ScriptDropdownOptions const&);
    ScriptDropdownOptions();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptDropdownOptions const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptDropdownOptions&&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI

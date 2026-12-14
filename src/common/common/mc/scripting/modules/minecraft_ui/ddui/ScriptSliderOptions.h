#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptSliderOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkedd24b;
    ::ll::UntypedStorage<8, 48>                      mUnkab15f0;
    ::ll::UntypedStorage<8, 48>                      mUnkad80d9;
    ::ll::UntypedStorage<8, 48>                      mUnkc7971d;
    ::ll::UntypedStorage<8, 48>                      mUnkfe1c1b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk4c18b7;
    ::ll::UntypedStorage<8, 48>                      mUnk168615;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptSliderOptions(::ScriptModuleMinecraftServerUI::ScriptSliderOptions const&);

    MCNAPI ScriptSliderOptions(::ScriptModuleMinecraftServerUI::ScriptSliderOptions&&);

    MCNAPI ~ScriptSliderOptions();

    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptSliderOptions&
    operator=(::ScriptModuleMinecraftServerUI::ScriptSliderOptions&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptSliderOptions& operator=(ScriptSliderOptions const&);
    ScriptSliderOptions();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptSliderOptions const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptSliderOptions&&);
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

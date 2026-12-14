#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptImageOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                      mUnkc6fd30;
    ::ll::UntypedStorage<8, 48>                      mUnk277ac6;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkd13f2a;
    ::ll::UntypedStorage<8, 120>                     mUnk1c8ed4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptImageOptions(::ScriptModuleMinecraftServerUI::ScriptImageOptions const&);

    MCNAPI ScriptImageOptions(::ScriptModuleMinecraftServerUI::ScriptImageOptions&&);

    MCNAPI ~ScriptImageOptions();

    MCNAPI ::ScriptModuleMinecraftServerUI::ScriptImageOptions&
    operator=(::ScriptModuleMinecraftServerUI::ScriptImageOptions&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptImageOptions& operator=(ScriptImageOptions const&);
    ScriptImageOptions();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptImageOptions const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptImageOptions&&);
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

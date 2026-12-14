#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptButtonOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkc3ccb8;
    ::ll::UntypedStorage<8, 48>                      mUnk663791;
    ::ll::UntypedStorage<8, 48>                      mUnkdce71d;
    ::ll::UntypedStorage<8, 88>                      mUnk75567f;
    ::ll::UntypedStorage<8, 48>                      mUnkda74b1;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptButtonOptions(::ScriptModuleMinecraftServerUI::ScriptButtonOptions const&);

    MCNAPI ScriptButtonOptions(::ScriptModuleMinecraftServerUI::ScriptButtonOptions&&);

    MCNAPI ~ScriptButtonOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptButtonOptions& operator=(ScriptButtonOptions const&);
    ScriptButtonOptions();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptButtonOptions const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptButtonOptions&&);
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

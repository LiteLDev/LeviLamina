#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptTextOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                      mUnke6458d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnke36a4c;
    ::ll::UntypedStorage<8, 48>                      mUnk623bee;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ScriptTextOptions(::ScriptModuleMinecraftServerUI::ScriptTextOptions const&);

    MCNAPI ScriptTextOptions(::ScriptModuleMinecraftServerUI::ScriptTextOptions&&);

    MCNAPI ~ScriptTextOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptTextOptions& operator=(ScriptTextOptions const&);
    ScriptTextOptions();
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
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptTextOptions const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptTextOptions&&);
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

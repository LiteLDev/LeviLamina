#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptModalFormDataToggleOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 2>                       mUnk5e0251;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnkdaadf0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptModalFormDataToggleOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptModalFormDataToggleOptions& operator=(ScriptModalFormDataToggleOptions const&);
    ScriptModalFormDataToggleOptions();
#endif

#if defined(LL_PLAT_A)
    ScriptModalFormDataToggleOptions& operator=(ScriptModalFormDataToggleOptions const&);
    ScriptModalFormDataToggleOptions();
    ScriptModalFormDataToggleOptions(ScriptModalFormDataToggleOptions const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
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

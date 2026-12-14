#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"
#include "mc/scripting/modules/minecraft_ui/ddui/ScriptFormVisibilityErrorReason.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ErrorBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptFormVisibilityError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk5685be;
    ::ll::UntypedStorage<4, 4>                     mUnkfd29b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptFormVisibilityError(
        ::std::string                                                    formId,
        ::ScriptModuleMinecraftServerUI::ScriptFormVisibilityErrorReason reason
    );

#if defined(LL_PLAT_A)
    MCNAPI ~ScriptFormVisibilityError();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptFormVisibilityError& operator=(ScriptFormVisibilityError const&);
    ScriptFormVisibilityError();
#endif

#if defined(LL_PLAT_A)
    ScriptFormVisibilityError& operator=(ScriptFormVisibilityError const&);
    ScriptFormVisibilityError();
    ScriptFormVisibilityError(ScriptFormVisibilityError const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ErrorBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void*
    $constructor(::std::string formId, ::ScriptModuleMinecraftServerUI::ScriptFormVisibilityErrorReason reason);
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

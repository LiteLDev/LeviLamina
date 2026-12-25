#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/scripting/modules/minecraft_ui/BaseScriptFormResponse.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct ClassBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

class ScriptModalFormResponseV2 : public ::ScriptModuleMinecraftServerUI::BaseScriptFormResponse {
public:
    // ScriptModalFormResponseV2 inner types define
#if !defined(LL_PLAT_A)
    using ResultVariant = ::std::variant<float, bool, ::std::string>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 32> mUnke03c3f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptModalFormResponseV2();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptModalFormResponseV2& operator=(ScriptModalFormResponseV2 const&);
    ScriptModalFormResponseV2();
#endif

#if defined(LL_PLAT_A)
    ScriptModalFormResponseV2& operator=(ScriptModalFormResponseV2 const&);
    ScriptModalFormResponseV2();
    ScriptModalFormResponseV2(ScriptModalFormResponseV2 const&);
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::ClassBinding bind();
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

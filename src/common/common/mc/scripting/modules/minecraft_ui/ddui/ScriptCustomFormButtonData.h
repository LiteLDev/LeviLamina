#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptCustomFormButtonData {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 192)> mUnk1ea02e;
    ::ll::UntypedStorage<8, 112>                     mUnk4ea295;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(464, 440)> mUnk8c8e30;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptCustomFormButtonData(::ScriptModuleMinecraftServerUI::ScriptCustomFormButtonData const&);

    MCNAPI ScriptCustomFormButtonData(::ScriptModuleMinecraftServerUI::ScriptCustomFormButtonData&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptCustomFormButtonData& operator=(ScriptCustomFormButtonData const&);
    ScriptCustomFormButtonData();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::InterfaceBinding bind();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptCustomFormButtonData const&);

    MCNAPI void* $constructor(::ScriptModuleMinecraftServerUI::ScriptCustomFormButtonData&&);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftServerUI

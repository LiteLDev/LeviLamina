#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace Scripting { struct InterfaceBinding; }
// clang-format on

namespace ScriptModuleMinecraftServerUI {

struct ScriptModalFormDataSliderOptions {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 8>                       mUnk7cb7d3;
    ::ll::UntypedStorage<4, 8>                       mUnk3f8898;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(224, 200)> mUnk5007df;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ~ScriptModalFormDataSliderOptions();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptModalFormDataSliderOptions& operator=(ScriptModalFormDataSliderOptions const&);
    ScriptModalFormDataSliderOptions();
#endif

#if defined(LL_PLAT_A)
    ScriptModalFormDataSliderOptions& operator=(ScriptModalFormDataSliderOptions const&);
    ScriptModalFormDataSliderOptions();
    ScriptModalFormDataSliderOptions(ScriptModalFormDataSliderOptions const&);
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/deps/input/InputMode.h"
#endif

// auto generated forward declare list
// clang-format off
namespace Scripting { struct EnumBinding; }
// clang-format on

namespace ScriptModuleMinecraft {

struct ScriptInputMode {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::Scripting::EnumBinding bind();

#if defined(LL_PLAT_A)
    MCNAPI static ::InputMode getScriptInputMode(::InputMode inputMode);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

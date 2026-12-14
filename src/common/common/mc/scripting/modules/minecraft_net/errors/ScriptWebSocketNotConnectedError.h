#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Scripting { struct ErrorBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

class ScriptWebSocketNotConnectedError : public ::Scripting::BaseError {
public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptWebSocketNotConnectedError();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptWebSocketNotConnectedError() = default;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ErrorBinding bind();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet

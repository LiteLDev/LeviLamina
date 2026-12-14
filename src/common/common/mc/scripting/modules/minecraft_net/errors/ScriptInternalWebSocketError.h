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

class ScriptInternalWebSocketError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk9ad838;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptInternalWebSocketError();

    MCNAPI explicit ScriptInternalWebSocketError(::std::error_code const& error);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptInternalWebSocketError() = default;

    explicit ScriptInternalWebSocketError(::std::error_code const& error);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptInternalWebSocketError& operator=(ScriptInternalWebSocketError const&);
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

    MCNAPI void* $constructor(::std::error_code const& error);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet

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

class ScriptUriNotAllowedError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkce3ca4;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI explicit ScriptUriNotAllowedError(::std::string uri);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit ScriptUriNotAllowedError(::std::string uri);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptUriNotAllowedError& operator=(ScriptUriNotAllowedError const&);
    ScriptUriNotAllowedError();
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
    MCNAPI void* $constructor(::std::string uri);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet

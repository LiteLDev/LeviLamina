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

class ScriptHttpRequestLimitExceededError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk85422e;
    ::ll::UntypedStorage<8, 8> mUnk1b69fc;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptHttpRequestLimitExceededError(uint64 maxConcurrentRequests, uint64 inFlightRequests);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptHttpRequestLimitExceededError(uint64 maxConcurrentRequests, uint64 inFlightRequests);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptHttpRequestLimitExceededError& operator=(ScriptHttpRequestLimitExceededError const&);
    ScriptHttpRequestLimitExceededError();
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
    MCNAPI void* $constructor(uint64 maxConcurrentRequests, uint64 inFlightRequests);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet

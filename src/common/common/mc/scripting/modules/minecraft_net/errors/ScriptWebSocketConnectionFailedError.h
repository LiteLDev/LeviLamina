#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/http/StatusCode.h"
#include "mc/deps/script_core/runtime/scripting/BaseError.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace Scripting { struct ErrorBinding; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

class ScriptWebSocketConnectionFailedError : public ::Scripting::BaseError {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk1de85f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkdd820f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptWebSocketConnectionFailedError(::std::string uri, ::Bedrock::Http::StatusCode errorCode);

    MCNAPI ~ScriptWebSocketConnectionFailedError();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptWebSocketConnectionFailedError(::std::string uri, ::Bedrock::Http::StatusCode errorCode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWebSocketConnectionFailedError& operator=(ScriptWebSocketConnectionFailedError const&);
    ScriptWebSocketConnectionFailedError();
    ScriptWebSocketConnectionFailedError(ScriptWebSocketConnectionFailedError const&);
#endif

#if defined(LL_PLAT_A)
    ScriptWebSocketConnectionFailedError& operator=(ScriptWebSocketConnectionFailedError const&);
    ScriptWebSocketConnectionFailedError();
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
    MCNAPI void* $constructor(::std::string uri, ::Bedrock::Http::StatusCode errorCode);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/deps/core/http/StatusCode.h"
#endif
#include "mc/deps/core/http/WebSocket.h"

namespace ScriptModuleMinecraftNet {

class ScriptNativeWebSocket : public ::Bedrock::Http::WebSocket {
public:
    // ScriptNativeWebSocket inner types define
    enum class ConnectionState : int {
        Connecting = 0,
        Open       = 1,
        Closed     = 2,
    };

#if !defined(LL_PLAT_A)
    using ConnectionResult = ::nonstd::expected<::Bedrock::Http::StatusCode, ::std::error_code>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), LL_PLATVAL_CA(80, 40)> mUnk4d4724;
    ::ll::UntypedStorage<8, 24>                                      mUnk3d4101;
    ::ll::UntypedStorage<1, 1>                                       mUnked29d1;
    ::ll::UntypedStorage<4, 4>                                       mUnk56544a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ScriptNativeWebSocket() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~ScriptNativeWebSocket() /*override*/ = default;
#endif

    virtual void onMessage(::std::string_view message) /*override*/;

    virtual void onClose(uint) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptNativeWebSocket() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptNativeWebSocket& operator=(ScriptNativeWebSocket const&);
    ScriptNativeWebSocket(ScriptNativeWebSocket const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $onMessage(::std::string_view message);

    MCNAPI void $onClose(uint);
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraftNet

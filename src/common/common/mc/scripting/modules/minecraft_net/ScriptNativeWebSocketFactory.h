#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventCoordinator;
#if !defined(LL_PLAT_A)
class TaskGroup;
namespace Bedrock::Http { class HeaderCollection; }
namespace ScriptModuleMinecraftNet { class ScriptInternalWebSocketError; }
namespace ScriptModuleMinecraftNet { class ScriptMalformedUriError; }
namespace ScriptModuleMinecraftNet { class ScriptNativeWebSocket; }
namespace ScriptModuleMinecraftNet { class ScriptTLSOnlyError; }
namespace ScriptModuleMinecraftNet { class ScriptUriNotAllowedError; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketClient; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketConnectionFailedError; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketLimitExceededError; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

class ScriptNativeWebSocketFactory {
public:
    // ScriptNativeWebSocketFactory inner types declare
    // clang-format off
    struct PendingConnection;
    // clang-format on

    // ScriptNativeWebSocketFactory inner types define
    struct PendingConnection {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<8, 80>                    mUnk4b5a39;
        ::ll::UntypedStorage<8, 32>                    mUnk4e1831;
        ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnkc15d9f;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~PendingConnection();
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        PendingConnection& operator=(PendingConnection const&);
        PendingConnection();
        PendingConnection(PendingConnection const&);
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

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                     mUnk9d46ae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnkb43d58;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptNativeWebSocketFactory();

    MCNAPI void queueSocketConnection(
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClient>& scriptSocket,
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptNativeWebSocket>                     socket,
        ::std::string const&                                                                     uri,
        ::Bedrock::Http::HeaderCollection                                                        headers,
        ::gsl::not_null<::TaskGroup*>                                                            taskGroup,
        ::Scripting::Promise<
            ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClient>,
            ::ScriptModuleMinecraftNet::ScriptWebSocketConnectionFailedError,
            ::ScriptModuleMinecraftNet::ScriptInternalWebSocketError,
            ::ScriptModuleMinecraftNet::ScriptWebSocketLimitExceededError,
            ::ScriptModuleMinecraftNet::ScriptMalformedUriError,
            ::ScriptModuleMinecraftNet::ScriptTLSOnlyError,
            ::ScriptModuleMinecraftNet::ScriptUriNotAllowedError>& promise
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ScriptNativeWebSocketFactory(::ScriptDeferredEventCoordinator&);

#if defined(LL_PLAT_A)
    ~ScriptNativeWebSocketFactory() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptNativeWebSocketFactory& operator=(ScriptNativeWebSocketFactory const&);
    ScriptNativeWebSocketFactory();
    ScriptNativeWebSocketFactory(ScriptNativeWebSocketFactory const&);
#endif

#if defined(LL_PLAT_A)
    ScriptNativeWebSocketFactory& operator=(ScriptNativeWebSocketFactory const&);
    ScriptNativeWebSocketFactory();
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

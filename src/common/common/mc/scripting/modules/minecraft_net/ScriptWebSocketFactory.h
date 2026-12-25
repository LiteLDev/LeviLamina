#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/ObjectHandleValue.h"
#include "mc/deps/script_core/lifetime_registry/scripting/TypedObjectHandle.h"
#endif
#include "mc/deps/script_core/lifetime_registry/scripting/WeakHandleFromThis.h"
#if !defined(LL_PLAT_A)
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/runtime/scripting/ContextId.h"
#endif
#include "mc/scripting/modules/minecraft/events/IScriptScriptDeferredEventListener.h"
#if !defined(LL_PLAT_A)
#include "mc/world/events/ScriptDeferredEventListener.h"
#endif

// auto generated forward declare list
// clang-format off
class Scheduler;
class ScriptDeferredFlushTracker;
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraftNet { class ScriptInternalWebSocketError; }
namespace ScriptModuleMinecraftNet { class ScriptMalformedUriError; }
#endif
namespace ScriptModuleMinecraftNet { class ScriptNativeWebSocketFactory; }
#if !defined(LL_PLAT_A)
namespace ScriptModuleMinecraftNet { class ScriptTLSOnlyError; }
namespace ScriptModuleMinecraftNet { class ScriptUriNotAllowedError; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketClient; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketConnectionFailedError; }
namespace ScriptModuleMinecraftNet { class ScriptWebSocketLimitExceededError; }
namespace ScriptModuleMinecraftNet { struct ScriptNetHeader; }
#endif
namespace ScriptModuleMinecraftNet { struct ScriptNetModuleConfig; }
#if !defined(LL_PLAT_A)
namespace Scripting { class ScriptObjectFactory; }
#endif
#if defined(LL_PLAT_A)
namespace Scripting { class WeakLifetimeScope; }
#endif
#if !defined(LL_PLAT_A)
namespace Scripting { struct ClassBinding; }
namespace Scripting { template <typename T0, typename... T1> class Promise; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
#endif
#if defined(LL_PLAT_A)
namespace Scripting { template <typename T0> struct TypedObjectHandle; }
#endif
// clang-format on

namespace ScriptModuleMinecraftNet {

class ScriptWebSocketFactory
: public ::Scripting::WeakHandleFromThis<::ScriptModuleMinecraftNet::ScriptWebSocketFactory> {
public:
    // ScriptWebSocketFactory inner types declare
    // clang-format off
    class ScriptWebSocketDeferredEventListener;
    // clang-format on

    // ScriptWebSocketFactory inner types define
    class ScriptWebSocketDeferredEventListener : public ::ScriptModuleMinecraft::IScriptScriptDeferredEventListener<
                                                     ::ScriptModuleMinecraftNet::ScriptWebSocketFactory> {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual void onFlushWorldAfterEvents(::ScriptDeferredFlushTracker& deferredTracker) /*override*/;

#if !defined(LL_PLAT_A)
        virtual ~ScriptWebSocketDeferredEventListener() /*override*/ = default;
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        ScriptWebSocketDeferredEventListener(
            ::Scripting::WeakLifetimeScope&,
            ::Scripting::TypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketFactory>
        );
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        ScriptWebSocketDeferredEventListener();
        // NOLINTEND

    public:
        // virtual function thunks
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI void $onFlushWorldAfterEvents(::ScriptDeferredFlushTracker& deferredTracker);
#endif
        // NOLINTEND

    public:
        // vftables
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI static void** $vftable();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnk1a0133;
    ::ll::UntypedStorage<8, 24>                      mUnk4e0d16;
    ::ll::UntypedStorage<8, 16>                      mUnk7422ba;
    ::ll::UntypedStorage<8, 8>                       mUnk277a20;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(136, 112)> mUnkabef8e;
    ::ll::UntypedStorage<8, 16>                      mUnkad0e5f;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptWebSocketFactory(
        ::std::string const&                                                        descriptorString,
        ::Bedrock::NonOwnerPointer<::Scheduler>                                     scheduler,
        ::Scripting::WeakLifetimeScope&                                             scope,
        ::ScriptModuleMinecraftNet::ScriptNetModuleConfig                           config,
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptNativeWebSocketFactory> nativeFactory
    );

    MCNAPI ~ScriptWebSocketFactory();

    MCNAPI ::Scripting::Promise<
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraftNet::ScriptWebSocketClient>,
        ::ScriptModuleMinecraftNet::ScriptWebSocketConnectionFailedError,
        ::ScriptModuleMinecraftNet::ScriptInternalWebSocketError,
        ::ScriptModuleMinecraftNet::ScriptWebSocketLimitExceededError,
        ::ScriptModuleMinecraftNet::ScriptMalformedUriError,
        ::ScriptModuleMinecraftNet::ScriptTLSOnlyError,
        ::ScriptModuleMinecraftNet::ScriptUriNotAllowedError>
    connect(
        ::Scripting::ScriptObjectFactory&                                                  factory,
        ::std::string const&                                                               uri,
        ::std::optional<::std::vector<::ScriptModuleMinecraftNet::ScriptNetHeader>> const& userHeaders,
        ::Scripting::WeakLifetimeScope&                                                    scope
    );

    MCNAPI void initEvents();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptWebSocketFactory(
        ::std::string const&                                                        descriptorString,
        ::Bedrock::NonOwnerPointer<::Scheduler>                                     scheduler,
        ::Scripting::WeakLifetimeScope&                                             scope,
        ::ScriptModuleMinecraftNet::ScriptNetModuleConfig                           config,
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptNativeWebSocketFactory> nativeFactory
    );

    ~ScriptWebSocketFactory() = default;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ScriptWebSocketFactory& operator=(ScriptWebSocketFactory const&);
    ScriptWebSocketFactory();
    ScriptWebSocketFactory(ScriptWebSocketFactory const&);
#endif

#if defined(LL_PLAT_A)
    ScriptWebSocketFactory& operator=(ScriptWebSocketFactory const&);
    ScriptWebSocketFactory();
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::Scripting::ClassBinding bind();
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string const&                                                        descriptorString,
        ::Bedrock::NonOwnerPointer<::Scheduler>                                     scheduler,
        ::Scripting::WeakLifetimeScope&                                             scope,
        ::ScriptModuleMinecraftNet::ScriptNetModuleConfig                           config,
        ::std::shared_ptr<::ScriptModuleMinecraftNet::ScriptNativeWebSocketFactory> nativeFactory
    );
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

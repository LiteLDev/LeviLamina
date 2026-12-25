#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/script_core/scripting/Version.h"
#include "mc/scripting/modules/minecraft/events/ScriptItemCustomComponentClosureFlags.h"
#include "mc/scripting/modules/minecraft/items/IScriptItemCustomComponentRegistry.h"
#include "mc/world/item/registry/ItemRegistryRef.h"

// auto generated forward declare list
// clang-format off
class ScriptDeferredEventCoordinator;
class ScriptDeferredEventListener;
namespace ScriptModuleMinecraft { class IScriptItemCustomComponentSignalCollection; }
namespace ScriptModuleMinecraft { class ScriptCustomComponentParameterCache; }
namespace ScriptModuleMinecraft { class ScriptItemCustomComponentInterface; }
namespace ScriptModuleMinecraft { class ScriptItemStack; }
namespace ScriptModuleMinecraft { struct ScriptCustomComponentInvalidRegistryError; }
namespace ScriptModuleMinecraft { struct ScriptCustomComponentParameters; }
namespace ScriptModuleMinecraft { struct ScriptItemCustomComponentAlreadyRegisteredError; }
namespace ScriptModuleMinecraft { struct ScriptItemCustomComponentReloadNewComponentError; }
namespace ScriptModuleMinecraft { struct ScriptItemCustomComponentReloadNewEventError; }
namespace ScriptModuleMinecraft { struct ScriptItemCustomComponentReloadVersionError; }
namespace Scripting { class WeakLifetimeScope; }
namespace Scripting { template <typename T0, typename... T1> class Result; }
namespace Scripting { template <typename T0> class StrongTypedObjectHandle; }
namespace Scripting { template <typename T0> class WeakTypedObjectHandle; }
namespace cereal { struct ReflectionCtx; }
struct ServerScriptManagerEvents;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptItemCustomComponentRegistry : public ::ScriptModuleMinecraft::IScriptItemCustomComponentRegistry {
public:
    // ScriptItemCustomComponentRegistry inner types declare
    // clang-format off
    struct ComponentInfo;
    // clang-format on

    // ScriptItemCustomComponentRegistry inner types define
    struct ComponentInfo {
    public:
        // member variables
        // NOLINTBEGIN
        bool                                                           mRegistered;
        ::Scripting::Version                                           mClosureFlagsVersion;
        ::ScriptModuleMinecraft::ScriptItemCustomComponentClosureFlags mClosureFlags;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        MCNAPI ~ComponentInfo();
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
    ::std::unordered_map<::HashedString, ::ScriptModuleMinecraft::ScriptItemCustomComponentRegistry::ComponentInfo>
                                                                  mKnownComponents;
    ::ScriptDeferredEventCoordinator&                             mDeferredEventCoordinator;
    ::ItemRegistryRef const                                       mItemRegistry;
    ::Bedrock::PubSub::Subscription                               mItemRegistryInitSubscription;
    ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache& mParameterCache;
    ::std::unique_ptr<::ScriptModuleMinecraft::IScriptItemCustomComponentSignalCollection> mSignals;
    ::Bedrock::NonOwnerPointer<::cereal::ReflectionCtx>                                    mCerealContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptItemCustomComponentRegistry() /*override*/;

    virtual ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptCustomComponentInvalidRegistryError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentAlreadyRegisteredError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadVersionError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewEventError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewComponentError>
    tryRegisterComponentV1(
        ::HashedString const&                                         componentName,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface&& closures
    ) /*override*/;

    virtual ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptCustomComponentInvalidRegistryError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentAlreadyRegisteredError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadVersionError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewEventError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewComponentError>
    tryRegisterComponent(
        ::HashedString const&                                         componentName,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface&& closures
    ) /*override*/;

    virtual ::std::vector<::std::string_view> getValidComponentsForItem(
        ::Scripting::WeakTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack> itemHandle
    ) const /*override*/;

    virtual ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptCustomComponentParameters> const&
    tryGetCustomComponentParametersForItem(
        ::Scripting::WeakTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack> itemHandle,
        ::std::string_view                                                           componentName,
        ::Scripting::WeakLifetimeScope const&                                        scope
    ) const /*override*/;

    virtual ::ScriptDeferredEventListener& getEventListener() /*override*/;

    virtual void setCerealContext(::cereal::ReflectionCtx& ctx) /*override*/;

    virtual void _onReload() /*override*/;

    virtual void _onScriptInitializationComplete() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptItemCustomComponentRegistry(
        ::ServerScriptManagerEvents&      events,
        ::ScriptDeferredEventCoordinator& deferredEventCoordinator,
        ::ItemRegistryRef                 itemRegistry,
        ::std::unique_ptr<::ScriptModuleMinecraft::IScriptItemCustomComponentSignalCollection>&& signals,
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache&                            parameterCache
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ScriptItemCustomComponentRegistry(
        ::ServerScriptManagerEvents&      events,
        ::ScriptDeferredEventCoordinator& deferredEventCoordinator,
        ::ItemRegistryRef const           itemRegistry,
        ::std::unique_ptr<::ScriptModuleMinecraft::IScriptItemCustomComponentSignalCollection>&& signals,
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache&                            parameterCache
    );
#endif

    MCNAPI void _subscribeItemsToComponents();

    MCNAPI ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptCustomComponentInvalidRegistryError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentAlreadyRegisteredError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadVersionError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewEventError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewComponentError>
    _tryRegisterComponent(
        ::HashedString const&                                         componentName,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface&& closures
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptItemCustomComponentRegistry(::ScriptModuleMinecraft::ScriptItemCustomComponentRegistry const&) = default;

    ::ScriptModuleMinecraft::ScriptItemCustomComponentRegistry&
    operator=(::ScriptModuleMinecraft::ScriptItemCustomComponentRegistry const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptItemCustomComponentRegistry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerScriptManagerEvents&      events,
        ::ScriptDeferredEventCoordinator& deferredEventCoordinator,
        ::ItemRegistryRef                 itemRegistry,
        ::std::unique_ptr<::ScriptModuleMinecraft::IScriptItemCustomComponentSignalCollection>&& signals,
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache&                            parameterCache
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::ServerScriptManagerEvents&      events,
        ::ScriptDeferredEventCoordinator& deferredEventCoordinator,
        ::ItemRegistryRef const           itemRegistry,
        ::std::unique_ptr<::ScriptModuleMinecraft::IScriptItemCustomComponentSignalCollection>&& signals,
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache&                            parameterCache
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptCustomComponentInvalidRegistryError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentAlreadyRegisteredError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadVersionError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewEventError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewComponentError>
    $tryRegisterComponentV1(
        ::HashedString const&                                         componentName,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface&& closures
    );

    MCNAPI ::Scripting::Result<
        void,
        ::ScriptModuleMinecraft::ScriptCustomComponentInvalidRegistryError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentAlreadyRegisteredError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadVersionError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewEventError,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentReloadNewComponentError>
    $tryRegisterComponent(
        ::HashedString const&                                         componentName,
        ::ScriptModuleMinecraft::ScriptItemCustomComponentInterface&& closures
    );

    MCNAPI ::std::vector<::std::string_view> $getValidComponentsForItem(
        ::Scripting::WeakTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack> itemHandle
    ) const;

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptCustomComponentParameters> const&
    $tryGetCustomComponentParametersForItem(
        ::Scripting::WeakTypedObjectHandle<::ScriptModuleMinecraft::ScriptItemStack> itemHandle,
        ::std::string_view                                                           componentName,
        ::Scripting::WeakLifetimeScope const&                                        scope
    ) const;

    MCNAPI ::ScriptDeferredEventListener& $getEventListener();

    MCNAPI void $setCerealContext(::cereal::ReflectionCtx& ctx);

    MCNAPI void $_onReload();

    MCNAPI void $_onScriptInitializationComplete();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForIScriptItemCustomComponentWriter();

    MCNAPI static void** $vftableForScriptCustomComponentRegistry();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

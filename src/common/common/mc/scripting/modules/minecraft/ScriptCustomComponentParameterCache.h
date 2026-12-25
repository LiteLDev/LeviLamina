#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/script_core/lifetime_registry/scripting/StrongTypedObjectHandle.h"
#include "mc/deps/script_core/lifetime_registry/scripting/WeakLifetimeScope.h"
#include "mc/deps/script_core/scripting/JSON.h"

// auto generated forward declare list
// clang-format off
namespace ScriptModuleMinecraft { struct ScriptCustomComponentParameterCacheHandle; }
namespace ScriptModuleMinecraft { struct ScriptCustomComponentParameters; }
namespace cereal { class DynamicValue; }
struct ServerScriptManagerEvents;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptCustomComponentParameterCache {
public:
    // ScriptCustomComponentParameterCache inner types declare
    // clang-format off
    struct CachedHandle;
    struct ParameterCache;
    // clang-format on

    // ScriptCustomComponentParameterCache inner types define
    struct CachedHandle {
    public:
        // member variables
        // NOLINTBEGIN
        ::Scripting::WeakLifetimeScope mScope;
        ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptCustomComponentParameters>
            mCachedParameters;
        // NOLINTEND
    };

    struct ParameterCache {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::ScriptModuleMinecraft::ScriptCustomComponentParameterCache::CachedHandle> mCachedScriptHandles;
        ::Scripting::JSON                                                                         mPayload;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI ~ParameterCache();
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unordered_map<uint64, ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache::ParameterCache> mCache;
    ::Bedrock::PubSub::Subscription                                              mOnReloadSubscription;
    ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache::ParameterCache mEmptyCache;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptCustomComponentParameterCache(::ServerScriptManagerEvents& events);

#if !defined(LL_PLAT_A)
    MCNAPI ~ScriptCustomComponentParameterCache();
#endif

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptCustomComponentParameters> const&
    _getOrCreatePayload(
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCache::ParameterCache& cache,
        ::Scripting::WeakLifetimeScope const&                                         scope
    );

    MCNAPI ::Scripting::StrongTypedObjectHandle<::ScriptModuleMinecraft::ScriptCustomComponentParameters> const&
    getOrCreateParameterPayload(
        ::ScriptModuleMinecraft::ScriptCustomComponentParameterCacheHandle const& handle,
        ::Scripting::WeakLifetimeScope const&                                     scope
    );

    MCNAPI ::ScriptModuleMinecraft::ScriptCustomComponentParameterCacheHandle
    registerParameterPayload(::cereal::DynamicValue const& payload);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomComponentParameterCache();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerScriptManagerEvents& events);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

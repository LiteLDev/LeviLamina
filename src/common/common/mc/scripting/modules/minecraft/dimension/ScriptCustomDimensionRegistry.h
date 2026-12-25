#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/platform/UUID.h"
#include "mc/scripting/modules/minecraft/ScriptServerStateMonitor.h"

// auto generated forward declare list
// clang-format off
class DimensionManager;
struct ServerScriptManagerEvents;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptCustomDimensionRegistry : public ::ScriptModuleMinecraft::ScriptServerStateMonitor {
public:
    // ScriptCustomDimensionRegistry inner types declare
    // clang-format off
    struct ScriptCustomDimensionData;
    // clang-format on

    // ScriptCustomDimensionRegistry inner types define
    struct ScriptCustomDimensionData {
    public:
        // member variables
        // NOLINTBEGIN
        bool        mInitialized;
        ::mce::UUID mPackId;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::Bedrock::PubSub::Subscription mOnReadyForCustomDimensionRegistrationSubscription;
    ::std::
        unordered_map<::HashedString, ::ScriptModuleMinecraft::ScriptCustomDimensionRegistry::ScriptCustomDimensionData>
            mDimensions;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void _onReload() /*override*/;

    virtual void _onScriptModuleStartupComplete() /*override*/;

    virtual ~ScriptCustomDimensionRegistry() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ScriptCustomDimensionRegistry(::ServerScriptManagerEvents& events, ::DimensionManager& dimensionManager);

    MCNAPI void _onReadyForCustomDimensionRegistration(::DimensionManager& dimensionManager);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScriptCustomDimensionRegistry(::ScriptModuleMinecraft::ScriptCustomDimensionRegistry const&) = default;

    ::ScriptModuleMinecraft::ScriptCustomDimensionRegistry&
    operator=(::ScriptModuleMinecraft::ScriptCustomDimensionRegistry const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptCustomDimensionRegistry();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerScriptManagerEvents& events, ::DimensionManager& dimensionManager);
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
    MCNAPI void $_onReload();

    MCNAPI void $_onScriptModuleStartupComplete();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

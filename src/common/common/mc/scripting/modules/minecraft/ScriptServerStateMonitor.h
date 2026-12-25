#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/scripting/modules/minecraft/ScriptServerState.h"

// auto generated forward declare list
// clang-format off
struct ServerScriptManagerEvents;
// clang-format on

namespace ScriptModuleMinecraft {

class ScriptServerStateMonitor {
public:
    // member variables
    // NOLINTBEGIN
    ::ScriptModuleMinecraft::ScriptServerState mState;
    ::Bedrock::PubSub::Subscription            mPreReloadSub;
    ::Bedrock::PubSub::Subscription            mInitializeCompleteSub;
    ::Bedrock::PubSub::Subscription            mStartupCompleteSub;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScriptServerStateMonitor();

    virtual void _onReload();

    virtual void _onScriptInitializationComplete();

    virtual void _onScriptModuleStartupComplete();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptServerStateMonitor(::ServerScriptManagerEvents& events);

#if defined(LL_PLAT_A)
    MCNAPI bool isReloading() const;

    MCNAPI ::ScriptModuleMinecraft::ScriptServerState const& state() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptServerStateMonitor();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerScriptManagerEvents& events);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $_onReload();

    MCNAPI void $_onScriptInitializationComplete();

    MCNAPI void $_onScriptModuleStartupComplete();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace ScriptModuleMinecraft

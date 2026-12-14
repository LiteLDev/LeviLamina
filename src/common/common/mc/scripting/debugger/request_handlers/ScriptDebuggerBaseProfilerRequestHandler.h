#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/profile/ProfilerControlAction.h"
#include "mc/profile/ProfilerControlTarget.h"
#include "mc/scripting/debugger/request_handlers/IScriptDebuggerRequestHandler.h"

// auto generated forward declare list
// clang-format off
class LocalProfilerControlBroker;
class ScriptDebugger;
namespace Bedrock::Profiling::Control { struct ProfilerControlArgs; }
namespace ScriptDebuggerMessages { struct DebuggerRequestMessage; }
// clang-format on

class ScriptDebuggerBaseProfilerRequestHandler : public ::IScriptDebuggerRequestHandler {
public:
    // ScriptDebuggerBaseProfilerRequestHandler inner types declare
    // clang-format off
    struct PendingRequest;
    // clang-format on

    // ScriptDebuggerBaseProfilerRequestHandler inner types define
    struct PendingRequest {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnkbcb342;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<4, 4>                     mUnk8c7a5c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(64, 40)> mUnk38fb6f;
    ::ll::UntypedStorage<8, 24>                    mUnk410b56;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update(::ScriptDebugger& debugger) /*override*/;

    virtual void onDisconnect(::ScriptDebugger& debugger) /*override*/;

    virtual ~ScriptDebuggerBaseProfilerRequestHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ScriptDebuggerBaseProfilerRequestHandler(
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> profilerControlBroker,
        ::Bedrock::Profiling::Control::ProfilerControlTarget     profilerTarget
    );
#endif

    MCNAPI void _queueControlRequest(
        ::ScriptDebuggerMessages::DebuggerRequestMessage const& request,
        ::ScriptDebugger&                                       debugger,
        ::Bedrock::Profiling::Control::ProfilerControlAction    action,
        ::Bedrock::Profiling::Control::ProfilerControlArgs      args
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    ScriptDebuggerBaseProfilerRequestHandler(
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> profilerControlBroker,
        ::Bedrock::Profiling::Control::ProfilerControlTarget     profilerTarget
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDebuggerBaseProfilerRequestHandler& operator=(ScriptDebuggerBaseProfilerRequestHandler const&);
    ScriptDebuggerBaseProfilerRequestHandler();
    ScriptDebuggerBaseProfilerRequestHandler(ScriptDebuggerBaseProfilerRequestHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> profilerControlBroker,
        ::Bedrock::Profiling::Control::ProfilerControlTarget     profilerTarget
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
    MCNAPI void $update(::ScriptDebugger& debugger);

    MCNAPI void $onDisconnect(::ScriptDebugger& debugger);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

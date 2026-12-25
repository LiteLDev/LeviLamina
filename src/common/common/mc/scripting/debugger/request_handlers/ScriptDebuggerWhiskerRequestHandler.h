#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/profile/ProfilerControlTarget.h"
#include "mc/scripting/debugger/request_handlers/IScriptDebuggerRequestHandler.h"
#include "mc/scripting/debugger/request_handlers/ScriptDebuggerBaseProfilerRequestHandler.h"

// auto generated forward declare list
// clang-format off
class LocalProfilerControlBroker;
class ScriptDebugger;
// clang-format on

class ScriptDebuggerWhiskerRequestHandler : public ::ScriptDebuggerBaseProfilerRequestHandler {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void registerHandlers(::ScriptDebugger& debugger) /*override*/;

    virtual void onDisconnect(::ScriptDebugger& debugger) /*override*/;

    virtual ~ScriptDebuggerWhiskerRequestHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptDebuggerWhiskerRequestHandler(
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> profilerControlBroker
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDebuggerWhiskerRequestHandler();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> profilerControlBroker);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $registerHandlers(::ScriptDebugger& debugger);

    MCNAPI void $onDisconnect(::ScriptDebugger& debugger);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

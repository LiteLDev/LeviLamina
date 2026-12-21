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
namespace ScriptDebuggerMessages { struct DebuggerRequestMessage; }
// clang-format on

class ScriptDebuggerEntitySystemProfilerRequestHandler : public ::ScriptDebuggerBaseProfilerRequestHandler {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void registerHandlers(::ScriptDebugger& debugger) /*override*/;

    virtual void onDisconnect(::ScriptDebugger& debugger) /*override*/;

    virtual ~ScriptDebuggerEntitySystemProfilerRequestHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScriptDebuggerEntitySystemProfilerRequestHandler(
        ::Bedrock::NonOwnerPointer<::LocalProfilerControlBroker> profilerControlBroker
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptDebuggerEntitySystemProfilerRequestHandler();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::std::vector<uint>>
    _parseIdsFromRequest(::ScriptDebuggerMessages::DebuggerRequestMessage const& request, ::std::string argName);
#endif

#if defined(LL_PLAT_A)
    MCNAPI static ::std::optional<::std::vector<uint>>
    _parseIdsFromRequest(::ScriptDebuggerMessages::DebuggerRequestMessage const& request, ::std::string const argName);
#endif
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

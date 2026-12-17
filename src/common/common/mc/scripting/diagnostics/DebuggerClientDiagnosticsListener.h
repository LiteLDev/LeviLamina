#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventResult.h"
#include "mc/world/events/ServerNetworkEventListener.h"

// auto generated forward declare list
// clang-format off
class ServerNetworkEventCoordinator;
struct DiagnosticsEvent;
// clang-format on

class DebuggerClientDiagnosticsListener : public ::ServerNetworkEventListener {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnk27a06b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(216, 208)> mUnkb61670;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DebuggerClientDiagnosticsListener() /*override*/;

    virtual ::EventResult onDiagnostics(::DiagnosticsEvent const& diagnosticsEvent) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit DebuggerClientDiagnosticsListener(::ServerNetworkEventCoordinator& networkEventCoordinator);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DebuggerClientDiagnosticsListener& operator=(DebuggerClientDiagnosticsListener const&);
    DebuggerClientDiagnosticsListener();
    DebuggerClientDiagnosticsListener(DebuggerClientDiagnosticsListener const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::ServerNetworkEventCoordinator& networkEventCoordinator);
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
    MCNAPI ::EventResult $onDiagnostics(::DiagnosticsEvent const& diagnosticsEvent);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

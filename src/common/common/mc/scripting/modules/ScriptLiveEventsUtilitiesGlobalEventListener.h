#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class ServerNetworkEventListener;
struct MatchmakingTicketCancelRequestedEvent;
// clang-format on

namespace ScriptLiveEventsUtilities {

class ScriptLiveEventsUtilitiesGlobalEventListener : public ::EventListenerDispatcher<::ServerNetworkEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk88ec51;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult
    onMatchmakingTicketCancelRequested(::MatchmakingTicketCancelRequestedEvent const& event) /*override*/;

    virtual ~ScriptLiveEventsUtilitiesGlobalEventListener() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptLiveEventsUtilitiesGlobalEventListener& operator=(ScriptLiveEventsUtilitiesGlobalEventListener const&);
    ScriptLiveEventsUtilitiesGlobalEventListener();
    ScriptLiveEventsUtilitiesGlobalEventListener(ScriptLiveEventsUtilitiesGlobalEventListener const&);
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
    MCNAPI ::EventResult $onMatchmakingTicketCancelRequested(::MatchmakingTicketCancelRequestedEvent const& event);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptLiveEventsUtilities

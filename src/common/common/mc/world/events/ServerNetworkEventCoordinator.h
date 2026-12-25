#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/gameplayhandlers/CoordinatorResult.h"
#endif
#include "mc/world/events/EventCoordinator.h"

// auto generated forward declare list
// clang-format off
class ServerNetworkEventHandler;
class ServerNetworkEventListener;
#if defined(LL_PLAT_A)
struct DiagnosticsEvent;
struct MatchmakingTicketCancelRequestedEvent;
struct MessageEvent;
struct PartyChangedEvent;
struct PartyDestinationCookieResponseEvent;
template <typename T0> class EventRef;
template <typename T0> struct MutableServerNetworkGameplayEvent;
#endif
// clang-format on

class ServerNetworkEventCoordinator : public ::EventCoordinator<::ServerNetworkEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::ServerNetworkEventHandler> mServerNetworkEventHandler;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ServerNetworkEventCoordinator() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::ServerNetworkEventHandler& getServerNetworkEventHandler();

    MCNAPI void registerServerNetworkEventHandler(::std::unique_ptr<::ServerNetworkEventHandler>&& handler);

    MCNAPI void sendDiagnostics(::DiagnosticsEvent& diagnosticsEvent);

    MCNAPI ::CoordinatorResult sendEvent(::EventRef<::MutableServerNetworkGameplayEvent<::CoordinatorResult>> event);

    MCNAPI void sendMatchmakingTicketCancelRequested(::MatchmakingTicketCancelRequestedEvent& event);

    MCNAPI void sendMessage(::MessageEvent& messageEvent);

    MCNAPI void sendPartyChanged(::PartyChangedEvent& event);

    MCNAPI void sendPartyDestinationCookieResponse(::PartyDestinationCookieResponseEvent& event);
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
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

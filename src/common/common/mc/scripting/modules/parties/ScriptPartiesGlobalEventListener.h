#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/EventListenerDispatcher.h"
#include "mc/world/events/EventResult.h"

// auto generated forward declare list
// clang-format off
class ServerNetworkEventListener;
struct PartyChangedEvent;
struct PartyDestinationCookieResponseEvent;
// clang-format on

namespace ScriptModuleParties {

class ScriptPartiesGlobalEventListener : public ::EventListenerDispatcher<::ServerNetworkEventListener> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mUnk8f05df;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::EventResult onPartyChanged(::PartyChangedEvent const& event) /*override*/;

    virtual ::EventResult
    onPartyDestinationCookieResponse(::PartyDestinationCookieResponseEvent const& event) /*override*/;

    virtual ~ScriptPartiesGlobalEventListener() /*override*/ = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScriptPartiesGlobalEventListener& operator=(ScriptPartiesGlobalEventListener const&);
    ScriptPartiesGlobalEventListener();
    ScriptPartiesGlobalEventListener(ScriptPartiesGlobalEventListener const&);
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
    MCNAPI ::EventResult $onPartyChanged(::PartyChangedEvent const& event);

    MCNAPI ::EventResult $onPartyDestinationCookieResponse(::PartyDestinationCookieResponseEvent const& event);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace ScriptModuleParties

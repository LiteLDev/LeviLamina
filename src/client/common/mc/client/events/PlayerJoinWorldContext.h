#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/events/event_data/ServerTelemetryData.h"
#include "mc/network/connection/ReconnectionType.h"

struct PlayerJoinWorldContext {
public:
    // member variables
    // NOLINTBEGIN
    ::std::string                                          partyId;
    bool                                                   isPartyLeader;
    bool                                                   isPartyDestination;
    bool                                                   isServerTransfer;
    ::Connection::ReconnectionType                         reconnectionType;
    ::std::optional<::Social::Events::ServerTelemetryData> serverTelemetryData;
    // NOLINTEND

public:
    PlayerJoinWorldContext()
    : isPartyLeader(false),
      isPartyDestination(false),
      isServerTransfer(false),
      reconnectionType(Connection::ReconnectionType::None) {}

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI PlayerJoinWorldContext(::PlayerJoinWorldContext const&);
#endif

    MCAPI ~PlayerJoinWorldContext();

#if defined(LL_PLAT_C)
    MCNAPI ::PlayerJoinWorldContext& operator=(::PlayerJoinWorldContext&&);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    PlayerJoinWorldContext& operator=(PlayerJoinWorldContext const&);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCAPI void* $constructor(::PlayerJoinWorldContext const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCAPI void $destructor();
    // NOLINTEND
};

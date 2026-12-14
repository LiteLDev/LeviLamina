#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/world/events/EventResult.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class ClientInstance;
class Level;
class Minecraft;
struct ClientInstanceNotificationEvent;
#endif
// clang-format on

class ClientInstanceEventListener {
public:
    // ClientInstanceEventListener inner types define
#if defined(LL_PLAT_C)
    using EventType = ::ClientInstanceNotificationEvent;
#endif

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual ~ClientInstanceEventListener();

    virtual ::EventResult onClientInitializeStart(::ClientInstance&);

    virtual ::EventResult onClientInitializeEnd(::ClientInstance&);

    virtual ::EventResult onClientMinecraftInitialized(::ClientInstance&, ::Minecraft&);

    virtual ::EventResult onClientCreatedLevel(::ClientInstance& client, ::Level& level);

    virtual ::EventResult onClientUpdateStart(::ClientInstance& instance);

    virtual ::EventResult onClientUpdateEnd(::ClientInstance&);

    virtual ::EventResult onClientSuspend(::ClientInstance&);

    virtual ::EventResult onClientEnteredWorld(::ClientInstance& instance);

    virtual ::EventResult onStartLeaveGame(::ClientInstance& client);

    virtual ::EventResult onEvent(::ClientInstanceNotificationEvent const&);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI ::EventResult $onClientInitializeStart(::ClientInstance&);

    MCNAPI ::EventResult $onClientInitializeEnd(::ClientInstance&);

    MCNAPI ::EventResult $onClientMinecraftInitialized(::ClientInstance&, ::Minecraft&);

    MCNAPI ::EventResult $onClientCreatedLevel(::ClientInstance& client, ::Level& level);

    MCNAPI ::EventResult $onClientUpdateStart(::ClientInstance& instance);

    MCNAPI ::EventResult $onClientUpdateEnd(::ClientInstance&);

    MCNAPI ::EventResult $onClientSuspend(::ClientInstance&);

    MCNAPI ::EventResult $onClientEnteredWorld(::ClientInstance& instance);

    MCNAPI ::EventResult $onStartLeaveGame(::ClientInstance& client);

    MCNAPI ::EventResult $onEvent(::ClientInstanceNotificationEvent const&);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/network/packet/ActorEventPacketPayload.h"

struct ClientSynchedActorEvent : public ::ActorEventPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    int mTickDelay;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit ClientSynchedActorEvent(::ActorEventPacketPayload const& payload);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    explicit ClientSynchedActorEvent(::ActorEventPacketPayload const& payload);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ClientSynchedActorEvent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorEventPacketPayload const& payload);
#endif
    // NOLINTEND
};

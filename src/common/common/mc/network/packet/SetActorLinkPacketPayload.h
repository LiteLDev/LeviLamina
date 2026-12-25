#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/actor/ActorLink.h"

struct SetActorLinkPacketPayload {
public:
    // member variables
    // NOLINTBEGIN
    ::ActorLink mLink;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit SetActorLinkPacketPayload(::ActorLink const& link);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SetActorLinkPacketPayload() = default;

#if !defined(LL_PLAT_A)
    explicit SetActorLinkPacketPayload(::ActorLink const& link);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::ActorLink const& link);
#endif
    // NOLINTEND
};

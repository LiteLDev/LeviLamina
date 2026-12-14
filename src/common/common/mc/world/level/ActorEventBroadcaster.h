#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/world/actor/ActorEvent.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Actor;
class Dimension;
class Vec3;
#endif
// clang-format on

class ActorEventBroadcaster {
public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void broadcastActorEvent(
        ::Actor&                       actor,
        ::ActorEvent                   eventId,
        int                            data,
        ::Dimension&                   dimension,
        ::std::optional<::Vec3> const& fireAtPosition
    ) const;
#endif
    // NOLINTEND
};

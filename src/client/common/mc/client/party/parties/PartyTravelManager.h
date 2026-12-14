#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/events/ClientInstanceEventListener.h"

namespace Parties {

class PartyTravelManager : public ::ClientInstanceEventListener {
public:
    // PartyTravelManager inner types define
    enum class DestinationCheckResult : int {
        AtDestination      = 0,
        NotAtDestination   = 1,
        InvalidDestination = 2,
    };
};

} // namespace Parties

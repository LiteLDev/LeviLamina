#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/ParticleEventRequest.h"

struct ParticleEventRequestQueueComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::queue<::ParticleEventRequest, ::std::deque<::ParticleEventRequest>> mRequests;
    // NOLINTEND
};

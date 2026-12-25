#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/components/SoundEventRequest.h"

struct SoundEventRequestQueueComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::queue<::SoundEventRequest, ::std::deque<::SoundEventRequest>> mRequests;
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/social/ProfileError.h"
#include "mc/client/social/State.h"

namespace Social {

struct PlayerProfileState {
public:
    // member variables
    // NOLINTBEGIN
    ::Social::State                         xblState;
    ::Social::State                         platformState;
    bool                                    deferredMSA;
    bool                                    deferredPlatform;
    ::std::chrono::steady_clock::time_point xblLastFetched;
    ::std::chrono::steady_clock::time_point platformLastFetched;
    ::Social::ProfileError                  xblProfileError;
    ::Social::ProfileError                  platformProfileError;
    // NOLINTEND
};

} // namespace Social

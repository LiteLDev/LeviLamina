#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

struct XboxLiveUserProfileData {
public:
    // XboxLiveUserProfileData inner types define
    enum class FetchedData : int {
        None        = 0,
        Profile     = 1,
        Permissions = 2,
    };
};

} // namespace Social

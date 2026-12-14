#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Clubs {

class ActivityFeed {
public:
    // ActivityFeed inner types define
    enum class Type : int {
        Invalid  = 0,
        ClubFeed = 1,
        Comment  = 2,
    };
};

} // namespace Clubs

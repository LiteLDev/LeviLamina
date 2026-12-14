#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Clubs {

struct FeedItem {
public:
    // FeedItem inner types define
    enum class Type : int {
        Unknown    = 0,
        Text       = 1,
        Screenshot = 2,
        Comment    = 3,
    };
};

} // namespace Clubs

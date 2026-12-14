#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Clubs {

struct NewFeedItem {
public:
    // NewFeedItem inner types define
    enum class Type : int {
        Text       = 0,
        Screenshot = 1,
    };
};

} // namespace Clubs

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Clubs {

struct ReportedItem {
public:
    // ReportedItem inner types define
    enum class Type : int {
        Comment  = 0,
        FeedItem = 1,
        ChatItem = 2,
    };
};

} // namespace Clubs

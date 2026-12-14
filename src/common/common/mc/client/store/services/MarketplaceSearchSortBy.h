#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::layout::model {

enum class MarketplaceSearchSortBy : int {
    Alphabetical  = 0,
    AverageRating = 1,
    Price         = 2,
    Relevance     = 3,
    StartDate     = 4,
};

}

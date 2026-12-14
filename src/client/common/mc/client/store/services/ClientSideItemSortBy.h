#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class ClientSideItemSortBy : int {
    Alphabetical       = 0,
    AverageRating      = 1,
    Price              = 2,
    Relevance          = 3,
    StartDate          = 4,
    InstallationStatus = 5,
};

}

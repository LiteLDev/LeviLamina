#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class ItemFlag : int {
    New                = 0,
    Owned              = 1,
    Sale               = 2,
    Trending           = 3,
    InsufficientMemory = 4,
    Rtx                = 5,
    Dxr                = 6,
    Editorial          = 7,
    MarketplacePass    = 8,
    AddOn              = 9,
};

}

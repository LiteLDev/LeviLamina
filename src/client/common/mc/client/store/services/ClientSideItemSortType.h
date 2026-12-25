#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Bedrock::Services::store::model {

enum class ClientSideItemSortType : int {
    Storepriority      = 0,
    Atoz               = 1,
    Ztoa               = 2,
    LeastPacksIncluded = 3,
    Random             = 4,
};

}

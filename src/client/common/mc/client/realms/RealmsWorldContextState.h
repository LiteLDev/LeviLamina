#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class RealmsWorldContextState : int {
    Idle           = 0,
    FetchingWorld  = 1,
    Failed         = 2,
    WorldAvailable = 3,
};

}

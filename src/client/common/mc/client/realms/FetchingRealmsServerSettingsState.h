#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class FetchingRealmsServerSettingsState : int {
    Idle    = 0,
    Working = 1,
    Success = 2,
    Failed  = 3,
};

}

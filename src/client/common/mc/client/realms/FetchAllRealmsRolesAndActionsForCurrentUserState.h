#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class FetchAllRealmsRolesAndActionsForCurrentUserState : int {
    Idle     = 0,
    Fetching = 1,
    Failed   = 2,
};

}

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

enum class RealmsManageMembersAction : int {
    None                 = 0,
    Remove               = 1,
    Block                = 2,
    Unblock              = 3,
    SetDefaultPermission = 4,
    RemoveAllMembers     = 5,
};

}

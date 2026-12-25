#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms::Stories {

enum class RealmMemberFilterOption : int {
    All      = 0,
    Online   = 1,
    InRealm  = 2,
    Offline  = 3,
    Admin    = 4,
    Player   = 5,
    Operator = 6,
    Member   = 7,
    Visitor  = 8,
    Pending  = 9,
    Blocked  = 10,
};

}

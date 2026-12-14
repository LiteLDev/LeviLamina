#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms::Service {

enum class RealmsForbiddenResult : uchar {
    NonMember = 0,
    Suspended = 1,
    Banned    = 2,
};

}

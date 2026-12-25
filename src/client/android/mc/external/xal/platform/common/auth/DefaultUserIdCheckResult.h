#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth {

enum class DefaultUserIdCheckResult : int {
    Unknown = 0,
    NoMatch = 1,
    Match   = 2,
};

}

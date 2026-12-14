#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Platform {

enum class ForceRefreshMode : int {
    NotRequired  = 0,
    ForceRefresh = 1,
    ResolveIssue = 2,
};

}

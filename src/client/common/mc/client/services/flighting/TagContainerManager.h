#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace flighting {

class TagContainerManager {
public:
    // TagContainerManager inner types define
    enum class FetchState : int {
        NotStarted = 0,
        Fetching   = 1,
        Complete   = 2,
    };
};

} // namespace flighting

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

class PlayFabIdentity : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(96, 112)> {
public:
    // PlayFabIdentity inner types define
    enum class RetryType : int {
        Retry   = 0,
        Refresh = 1,
    };
};

} // namespace Social

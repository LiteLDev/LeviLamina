#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

class HeartbeatOperation : public ::ll::UntypedStorage<8, 144> {
public:
    // HeartbeatOperation inner types define
    enum class Step : int {
        Start                                     = 0,
        GetTokenAndSignature                      = 1,
        PerformHeartbeatRequest                   = 2,
        GetTokenAndSignatureOnInactivePresence    = 3,
        PerformHeartbeatRequestOnInactivePresence = 4,
        Scheduling                                = 5,
        Done                                      = 6,
    };
};

} // namespace Xal

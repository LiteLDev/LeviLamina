#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EduDiscovery {

struct ServerInvalidationDetails {
public:
    // ServerInvalidationDetails inner types define
    enum class Reason : uchar {
        NetworkError = 0,
        ServiceError = 1,
        StopHosting  = 2,
    };

    enum class Source : uchar {
        Host           = 0,
        RequestNewCode = 1,
        Heartbeat      = 2,
        User           = 3,
    };
};

} // namespace EduDiscovery

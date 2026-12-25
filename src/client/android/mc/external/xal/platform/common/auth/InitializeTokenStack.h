#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class InitializeTokenStack : public ::ll::UntypedStorage<8, 144> {
public:
    // InitializeTokenStack inner types define
    enum class Step : int {
        Start             = 0,
        GetClockSkew      = 1,
        GetDeviceIdentity = 2,
        GetDefaultNsal    = 3,
        GetDeviceToken    = 4,
        Done              = 5,
    };
};

} // namespace Xal::Auth::Operations

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::State::Operations {

class SignOutUser : public ::ll::UntypedStorage<8, 160> {
public:
    // SignOutUser inner types define
    enum class Step : int {
        Start                 = 0,
        Checking              = 1,
        NotifyingAndDeferring = 2,
        SigningOut            = 3,
        WaitingForSignOut     = 4,
        Done                  = 5,
    };
};

} // namespace Xal::State::Operations

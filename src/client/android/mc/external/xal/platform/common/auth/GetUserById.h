#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class GetUserById : public ::ll::UntypedStorage<8, 144> {
public:
    // GetUserById inner types define
    enum class Step : int {
        Start            = 0,
        Init             = 1,
        CheckDefaultUser = 2,
        SignIn           = 3,
        Done             = 4,
    };
};

} // namespace Xal::Auth::Operations

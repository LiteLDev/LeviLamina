#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class SpopSignInHere : public ::ll::UntypedStorage<8, 144> {
public:
    // SpopSignInHere inner types define
    enum class Step : int {
        Start            = 0,
        FetchProfile     = 1,
        ShowUi           = 2,
        KickOtherDevices = 3,
        Done             = 4,
    };
};

} // namespace Xal::Auth::Operations

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class GetDUXtoken : public ::ll::UntypedStorage<8, 144> {
public:
    // GetDUXtoken inner types define
    enum class Step : int {
        Start               = 0,
        Init                = 1,
        GetDtoken           = 2,
        AuthenticateWithMsa = 3,
        GetUtoken           = 4,
        RefreshXtoken       = 5,
        LoadTitleNsal       = 6,
        Done                = 7,
    };
};

} // namespace Xal::Auth::Operations

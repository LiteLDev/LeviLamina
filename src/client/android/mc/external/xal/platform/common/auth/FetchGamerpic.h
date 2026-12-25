#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class FetchGamerpic : public ::ll::UntypedStorage<8, 144> {
public:
    // FetchGamerpic inner types define
    enum class Step : int {
        Start        = 0,
        GetToken     = 1,
        FetchProfile = 2,
        FetchPicture = 3,
        Done         = 4,
    };
};

} // namespace Xal::Auth::Operations

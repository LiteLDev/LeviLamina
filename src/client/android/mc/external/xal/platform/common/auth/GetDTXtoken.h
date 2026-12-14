#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class GetDTXtoken : public ::ll::UntypedStorage<8, 144> {
public:
    // GetDTXtoken inner types define
    enum class Step : int {
        Start         = 0,
        Init          = 1,
        GetDtoken     = 2,
        GetTtoken     = 3,
        RefreshXtoken = 4,
        LoadTitleNsal = 5,
        Done          = 6,
    };
};

} // namespace Xal::Auth::Operations

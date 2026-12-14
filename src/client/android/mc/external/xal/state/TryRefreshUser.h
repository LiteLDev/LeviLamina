#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::State::Operations {

class TryRefreshUser : public ::ll::UntypedStorage<8, 144> {
public:
    // TryRefreshUser inner types define
    enum class Step : int {
        Start          = 0,
        TryRefreshUser = 1,
        Done           = 2,
    };
};

} // namespace Xal::State::Operations

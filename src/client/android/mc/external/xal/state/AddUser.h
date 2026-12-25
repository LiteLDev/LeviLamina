#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::State::Operations {

class AddUser : public ::ll::UntypedStorage<8, 160> {
public:
    // AddUser inner types define
    enum class Step : int {
        Start         = 0,
        AddWebAccount = 1,
        Done          = 2,
    };
};

} // namespace Xal::State::Operations

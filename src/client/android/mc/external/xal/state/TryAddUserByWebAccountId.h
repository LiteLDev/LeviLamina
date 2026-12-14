#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::State::Operations {

class TryAddUserByWebAccountId : public ::ll::UntypedStorage<8, 160> {
public:
    // TryAddUserByWebAccountId inner types define
    enum class Step : int {
        Start       = 0,
        GetUserById = 1,
        Done        = 2,
    };
};

} // namespace Xal::State::Operations

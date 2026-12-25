#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::State::Operations {

class TryAddFirstUserSilently : public ::ll::UntypedStorage<8, 160> {
public:
    // TryAddFirstUserSilently inner types define
    enum class Step : int {
        Start          = 0,
        GetDefaultUser = 1,
        Done           = 2,
    };
};

} // namespace Xal::State::Operations

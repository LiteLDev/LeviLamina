#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

class AsyncQueue {
public:
    // AsyncQueue inner types declare
    // clang-format off
    class State;
    // clang-format on

    // AsyncQueue inner types define
    enum class Stream : int {
        Work       = 0,
        Completion = 1,
    };

    class State : public ::ll::UntypedStorage<8, 8> {};
};

} // namespace Xal

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal {

class CancellationToken {
public:
    // CancellationToken inner types declare
    // clang-format off
    class SharedState;
    // clang-format on

    // CancellationToken inner types define
    class SharedState : public ::std::enable_shared_from_this<::Xal::CancellationToken::SharedState> {
    public:
        // SharedState inner types define
        enum class State : int {
            Waiting           = 0,
            CanceledNotifying = 1,
            Canceled          = 2,
        };
    };
};

} // namespace Xal

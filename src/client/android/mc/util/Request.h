#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Utils::Http {

class Request {
public:
    // Request inner types declare
    // clang-format off
    struct Context;
    // clang-format on

    // Request inner types define
    struct Context : public ::ll::UntypedStorage<8, 16> {
    public:
        // Context inner types define
        enum class Step : int {
            Pending  = 0,
            Running  = 1,
            Done     = 2,
            Canceled = 3,
        };
    };
};

} // namespace Xal::Utils::Http

namespace Xal::Utils::Http {

// free functions
// NOLINTBEGIN
MCNAPI bool operator==(::Xal::Utils::Http::Request const& l, ::Xal::Utils::Http::Request const& r);
// NOLINTEND

} // namespace Xal::Utils::Http

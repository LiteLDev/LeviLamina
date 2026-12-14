#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace pplx::details {

class _CancellationTokenState : public ::ll::UntypedStorage<8, 8> {
public:
    // _CancellationTokenState inner types declare
    // clang-format off
    class TokenRegistrationContainer;
    // clang-format on

    // _CancellationTokenState inner types define
    class TokenRegistrationContainer {
    public:
        // TokenRegistrationContainer inner types declare
        // clang-format off
        struct _Node;
        // clang-format on

        // TokenRegistrationContainer inner types define
        struct _Node {};
    };
};

} // namespace pplx::details

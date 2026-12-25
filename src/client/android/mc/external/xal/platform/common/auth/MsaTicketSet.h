#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth {

class MsaTicketSet {
public:
    // MsaTicketSet inner types declare
    // clang-format off
    struct ScopedTicketData;
    struct TicketQuery;
    // clang-format on

    // MsaTicketSet inner types define
    struct ScopedTicketData {};

    struct TicketQuery {
    public:
        // TicketQuery inner types define
        enum class Result : int {
            Found   = 0,
            NeedsUi = 1,
        };
    };
};

} // namespace Xal::Auth

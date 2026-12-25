#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace cll {

enum class TicketType : uint {
    TicketTypeUnspecified = 0,
    TicketTypeMsaUser     = 1,
    TicketTypeMsaDevice   = 2,
    TicketTypeXauthUser   = 3,
    TicketTypeXauthDevice = 4,
};

}

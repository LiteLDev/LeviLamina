#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class SignOut : public ::ll::UntypedStorage<8, 144> {
public:
    // SignOut inner types define
    enum class SignOutOperationType : uint {
        SigningOut       = 0,
        SwitchAccount    = 1,
        ClearCookiesOnly = 2,
        ClearCacheOnly   = 3,
    };

    enum class Step : int {
        Start           = 0,
        ClearCookies    = 1,
        ClearXboxTokens = 2,
        ClearMsaTickets = 3,
        NotifyMigrator  = 4,
        Done            = 5,
    };
};

} // namespace Xal::Auth::Operations

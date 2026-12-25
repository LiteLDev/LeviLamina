#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class SignIn : public ::ll::UntypedStorage<8, 144> {
public:
    // SignIn inner types declare
    // clang-format off
    class PreexistingAccount;
    // clang-format on

    // SignIn inner types define
    enum class Step : int {
        Start                         = 0,
        Init                          = 1,
        DefaultUserAdd                = 2,
        MigrateExistingAccount        = 3,
        OnlineInit                    = 4,
        AuthenticateWithMsa           = 5,
        ClearUnexpectedUserFromCache  = 6,
        AuthenticateUcsCheckinWithMsa = 7,
        AuthenticateUcsWebWithMsa     = 8,
        GetXtoken                     = 9,
        ShowSisuUi                    = 10,
        WriteUpdatedXToken            = 11,
        SignOut                       = 12,
        Done                          = 13,
    };

    class PreexistingAccount {
    public:
        // PreexistingAccount inner types define
        enum class AccountState : uint {
            Empty       = 0,
            IdOnly      = 1,
            FullAccount = 2,
        };
    };
};

} // namespace Xal::Auth::Operations

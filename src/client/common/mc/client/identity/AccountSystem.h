#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Social {

class AccountSystem : public ::std::enable_shared_from_this<::Social::AccountSystem> {
public:
    // AccountSystem inner types declare
    // clang-format off
    struct SignInAttemptToken;
    // clang-format on

    // AccountSystem inner types define
    enum class Error : int {
        None                                 = 0,
        RequiresExternalSignIn               = 1,
        AlreadyInProgress                    = 2,
        NotAvailableInPreviewForThisPlatform = 3,
        RequiresPlatformLoginFirst           = 4,
        SandboxFailure                       = 5,
        MsaLinkedToAnotherPsn                = 6,
        MsaLinkedToAnotherNsa                = 7,
        PsnLinkedToAnotherMsa                = 8,
        NsaLinkedToAnotherMsa                = 9,
        Canceled                             = 10,
        PlayerBanned                         = 11,
        Unknown                              = 12,
    };

    enum class State : int {
        Idle    = 0,
        Running = 1,
    };

    struct SignInAttemptToken {};
};

} // namespace Social

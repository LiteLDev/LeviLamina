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
        NONE                                       = 0,
        REQUIRES_EXTERNAL_SIGN_IN                  = 1,
        ALREADY_IN_PROGRESS                        = 2,
        NOT_AVAILABLE_IN_PREVIEW_FOR_THIS_PLATFORM = 3,
        REQUIRES_PLATFORM_LOGIN_FIRST              = 4,
        SANDBOX_FAILURE                            = 5,
        MSA_LINKED_TO_ANOTHER_PSN                  = 6,
        MSA_LINKED_TO_ANOTHER_NSA                  = 7,
        PSN_LINKED_TO_ANOTHER_MSA                  = 8,
        NSA_LINKED_TO_ANOTHER_MSA                  = 9,
        CANCELED                                   = 10,
        PLAYER_BANNED                              = 11,
        UNKNOWN                                    = 12,
    };

    enum class State : int {
        Idle    = 0,
        Running = 1,
    };

    struct SignInAttemptToken {};
};

} // namespace Social

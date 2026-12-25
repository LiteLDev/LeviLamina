#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/edu/CredentialsObserver.h"

namespace Social {

class EduMultiplayerP2P : public ::ll::UntypedStorage<8, LL_PLATVAL_SC(1616, 1832)>,
                          public ::edu::auth::CredentialsObserver {
public:
    // EduMultiplayerP2P inner types declare
    // clang-format off
    struct Credentials;
    // clang-format on

    // EduMultiplayerP2P inner types define
    enum class ContextRequirement : int {
        None             = 0,
        ValidAccessToken = 1,
        ObeyRetryAfter   = 2,
    };

    struct Credentials {};
};

} // namespace Social

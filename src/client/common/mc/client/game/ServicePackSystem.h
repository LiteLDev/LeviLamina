#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/certificates/identity/edu/CredentialsObserver.h"
#include "mc/deps/core/utility/EnableNonOwnerReferences.h"

class ServicePackSystem : public ::Bedrock::EnableNonOwnerReferences, public ::edu::auth::CredentialsObserver {
public:
    // ServicePackSystem inner types declare
    // clang-format off
    struct PackListTracker;
    // clang-format on

    // ServicePackSystem inner types define
    enum class ServicePackPhase : uchar {
        Startup                    = 0,
        PreparingPacks             = 1,
        AcquiringPacks             = 2,
        ApplyingPacks              = 3,
        ReloadingPackStack         = 4,
        ReloadingPackStackComplete = 5,
        Cancelling                 = 6,
        Complete                   = 7,
    };

    struct PackListTracker {};
};

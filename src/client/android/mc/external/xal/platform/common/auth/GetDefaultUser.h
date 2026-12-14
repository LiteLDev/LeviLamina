#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Platform::Oauth {

class GetDefaultUser : public ::ll::UntypedStorage<8, 144> {
public:
    // GetDefaultUser inner types define
    enum class Step : int {
        Start                            = 0,
        Init                             = 1,
        LoadDefaultMsa                   = 2,
        FindMsaRefreshTicket             = 3,
        GetMsaTicket                     = 4,
        GetXtoken                        = 5,
        NotifyMigratorOfSuccessfulSignin = 6,
        LoadXboxTokens                   = 7,
        RefreshXtoken                    = 8,
        CheckConsent                     = 9,
        Done                             = 10,
    };
};

} // namespace Xal::Platform::Oauth

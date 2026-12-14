#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Platform::Oauth {

class GetMsaTicket : public ::ll::UntypedStorage<8, 144> {
public:
    // GetMsaTicket inner types define
    enum class Step : int {
        Start                = 0,
        Init                 = 1,
        RefreshTokenSilently = 2,
        GetDtoken            = 3,
        CallSisuSignIn       = 4,
        ShowMsaUi            = 5,
        ExchangeAuthCode     = 6,
        UpdateCache          = 7,
        RemoteFlow           = 8,
        Done                 = 9,
    };
};

} // namespace Xal::Platform::Oauth

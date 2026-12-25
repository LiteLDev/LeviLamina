#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class ManageUcsConsent : public ::ll::UntypedStorage<8, 144> {
public:
    // ManageUcsConsent inner types define
    enum class Step : int {
        Start                         = 0,
        Init                          = 1,
        GetCurrentState               = 2,
        AuthenticateUcsCheckinWithMsa = 3,
        AuthenticateUcsWebWithMsa     = 4,
        GetXtoken                     = 5,
        ShowSisuUi                    = 6,
        UpdateCache                   = 7,
        RefreshConsentState           = 8,
        WriteUpdatedXToken            = 9,
        Done                          = 10,
    };
};

} // namespace Xal::Auth::Operations

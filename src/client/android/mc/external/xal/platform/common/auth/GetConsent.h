#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class GetConsent : public ::ll::UntypedStorage<8, 144> {
public:
    // GetConsent inner types define
    enum class Step : int {
        Start                         = 0,
        Init                          = 1,
        CheckCache                    = 2,
        AuthenticateUcsCheckinWithMsa = 3,
        AuthenticateUcsWebWithMsa     = 4,
        GetXtoken                     = 5,
        Done                          = 6,
    };
};

} // namespace Xal::Auth::Operations

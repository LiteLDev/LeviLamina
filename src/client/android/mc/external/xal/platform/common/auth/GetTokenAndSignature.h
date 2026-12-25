#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class GetTokenAndSignature : public ::ll::UntypedStorage<8, 144> {
public:
    // GetTokenAndSignature inner types define
    enum class Step : int {
        Start              = 0,
        Init               = 1,
        GetAcctXtoken      = 2,
        GetAcctDTXtoken    = 3,
        GetSigningXtoken   = 4,
        GetSigningDTXtoken = 5,
        GetSigningDUXtoken = 6,
        Done               = 7,
    };
};

} // namespace Xal::Auth::Operations

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class AuthorizeWithSisu : public ::ll::UntypedStorage<8, 144> {
public:
    // AuthorizeWithSisu inner types define
    enum class Step : int {
        Start           = 0,
        FetchTokens     = 1,
        ParseTokens     = 2,
        AdjustClockSkew = 3,
        WriteTtoken     = 4,
        WriteUtoken     = 5,
        WriteXtoken     = 6,
        Done            = 7,
    };
};

} // namespace Xal::Auth::Operations

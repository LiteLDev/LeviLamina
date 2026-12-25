#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Xal::Auth::Operations {

class GetXtoken : public ::ll::UntypedStorage<8, 144> {
public:
    // GetXtoken inner types define
    enum class SisuCallMode : uint {
        Optional = 0,
        Force    = 1,
        Consent  = 2,
    };

    enum class Step : int {
        Start               = 0,
        Init                = 1,
        GetDtoken           = 2,
        AuthenticateWithMsa = 3,
        GetSisuTokens       = 4,
        ShowSisuUi          = 5,
        Spop                = 6,
        RefreshXtoken       = 7,
        LoadTitleNsal       = 8,
        Done                = 9,
    };
};

} // namespace Xal::Auth::Operations

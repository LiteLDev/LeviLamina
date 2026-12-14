#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Marketplace {

enum class GiftRecipientErrorState : int {
    None         = 0,
    NetworkError = 1,
    Ineligible   = 2,
};

}

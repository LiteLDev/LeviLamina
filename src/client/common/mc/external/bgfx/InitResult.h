#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace bgfx {

enum class InitResult : int {
    Successful          = 0,
    PartialSyncOptional = 1,
    PartialSyncRequired = 2,
    Failed              = 3,
};

}

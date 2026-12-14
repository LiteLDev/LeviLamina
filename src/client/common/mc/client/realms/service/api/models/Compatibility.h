#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms::Service {

enum class Compatibility : uchar {
    Compatible         = 0,
    CompatibleShowInfo = 1,
    Outdated           = 2,
    AlphaEnded         = 3,
    NotCompatible      = 4,
};

}

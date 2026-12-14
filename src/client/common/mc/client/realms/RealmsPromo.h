#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace Realms {

class RealmsPromo {
public:
    // RealmsPromo inner types declare
    // clang-format off
    struct State;
    // clang-format on

    // RealmsPromo inner types define
    enum class PromoStatus : uchar {
        Unknown  = 0,
        Active   = 1,
        Inactive = 2,
    };

    struct State {};
};

} // namespace Realms

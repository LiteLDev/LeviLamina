#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace EAS {

template <typename T0>
class NoConstraint {
public:
    // NoConstraint inner types define
#if !defined(LL_PLAT_A)
    using ValueType = T0;
#endif
};

} // namespace EAS

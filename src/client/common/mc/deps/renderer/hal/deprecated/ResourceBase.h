#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace mce::deprecated {

template <typename T0>
class ResourceBase {
public:
    // ResourceBase inner types define
#if defined(LL_PLAT_C)
    using ImplementationType = T0;
#endif
};

} // namespace mce::deprecated

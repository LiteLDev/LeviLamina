#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct AbslStringViewCmp {
public:
    // AbslStringViewCmp inner types define
#if !defined(LL_PLAT_A)
    using is_transparent = void;
#endif
};

} // namespace webrtc

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

struct identity {
public:
    // identity inner types define
#if !defined(LL_PLAT_A)
    using is_transparent = void;
#endif
};

} // namespace webrtc

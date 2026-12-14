#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class YieldInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~YieldInterface() = default;

    virtual void YieldExecution() = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

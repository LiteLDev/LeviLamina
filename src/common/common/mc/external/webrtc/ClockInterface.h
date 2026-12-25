#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class ClockInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ClockInterface() = default;

    virtual int64 TimeNanos() const = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

#pragma once

#include "mc/_HeaderOutputPredefine.h"

namespace webrtc {

class BitrateStatisticsObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~BitrateStatisticsObserver() = default;

    virtual void Notify(uint, uint, uint) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

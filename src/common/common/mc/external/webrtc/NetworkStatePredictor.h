#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/BandwidthUsage.h"
#endif

namespace webrtc {

class NetworkStatePredictor {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~NetworkStatePredictor() = default;

    virtual ::webrtc::BandwidthUsage Update(int64, int64, ::webrtc::BandwidthUsage) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

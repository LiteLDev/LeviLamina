#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { struct StreamDataCounters; }
#endif
// clang-format on

namespace webrtc {

class StreamDataCountersCallback {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~StreamDataCountersCallback() = default;

    virtual ::webrtc::StreamDataCounters GetDataCounters(uint) const;

    virtual void DataCountersUpdated(::webrtc::StreamDataCounters const&, uint) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

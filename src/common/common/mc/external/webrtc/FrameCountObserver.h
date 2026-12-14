#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { struct FrameCounts; }
#endif
// clang-format on

namespace webrtc {

class FrameCountObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~FrameCountObserver() = default;

    virtual void FrameCountUpdated(::webrtc::FrameCounts const&, uint) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

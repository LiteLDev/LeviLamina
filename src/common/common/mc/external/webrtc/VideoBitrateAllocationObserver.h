#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class VideoBitrateAllocation; }
#endif
// clang-format on

namespace webrtc {

class VideoBitrateAllocationObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~VideoBitrateAllocationObserver() = default;

    virtual void OnBitrateAllocationUpdated(::webrtc::VideoBitrateAllocation const&) = 0;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoBitrateAllocationObserver() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc

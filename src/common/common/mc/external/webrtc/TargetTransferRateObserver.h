#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class DataRate; }
namespace webrtc { struct TargetTransferRate; }
#endif
// clang-format on

namespace webrtc {

class TargetTransferRateObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~TargetTransferRateObserver() = default;

    virtual void OnTargetTransferRate(::webrtc::TargetTransferRate) = 0;

    virtual void OnStartRateUpdate(::webrtc::DataRate);
#endif
    // NOLINTEND
};

} // namespace webrtc

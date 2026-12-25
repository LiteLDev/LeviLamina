#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class DataRate; }
namespace webrtc { class TimeDelta; }
#endif
namespace webrtc::rtcp { class RemoteEstimateSerializer; }
// clang-format on

namespace webrtc::rtcp {

// functions
// NOLINTBEGIN
MCNAPI ::webrtc::rtcp::RemoteEstimateSerializer const* GetRemoteEstimateSerializer();
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::webrtc::TimeDelta& kBaseTimeTick();

MCNAPI ::webrtc::DataRate& kDataRateResolution();

MCNAPI uint64 const& kMinPayloadSizeBytes();

MCNAPI ::webrtc::TimeDelta& kTimeWrapPeriod();
#endif
// NOLINTEND

} // namespace webrtc::rtcp

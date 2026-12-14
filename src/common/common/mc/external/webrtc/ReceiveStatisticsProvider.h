#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc::rtcp { class ReportBlock; }
#endif
// clang-format on

namespace webrtc {

class ReceiveStatisticsProvider {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ReceiveStatisticsProvider() = default;

    virtual ::std::vector<::webrtc::rtcp::ReportBlock> RtcpReportBlocks(uint64) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

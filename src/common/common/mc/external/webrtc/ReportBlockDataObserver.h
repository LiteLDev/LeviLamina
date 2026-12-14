#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class ReportBlockData; }
#endif
// clang-format on

namespace webrtc {

class ReportBlockDataObserver {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~ReportBlockDataObserver() = default;

    virtual void OnReportBlockDataUpdated(::webrtc::ReportBlockData) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

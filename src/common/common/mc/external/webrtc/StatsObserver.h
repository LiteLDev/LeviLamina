#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/RefCountInterface.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class StatsReport; }
#endif
// clang-format on

namespace webrtc {

class StatsObserver : public ::webrtc::RefCountInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual void OnComplete(::std::vector<::webrtc::StatsReport const*> const&) = 0;

    virtual ~StatsObserver() /*override*/ = default;
#endif
    // NOLINTEND
};

} // namespace webrtc

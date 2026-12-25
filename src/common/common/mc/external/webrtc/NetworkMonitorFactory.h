#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class NetworkMonitorInterface; }
#endif
// clang-format on

namespace webrtc {

class NetworkMonitorFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ::webrtc::NetworkMonitorInterface* CreateNetworkMonitor(::webrtc::FieldTrialsView const&) = 0;

    virtual ~NetworkMonitorFactory() = default;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    NetworkMonitorFactory() = default;
#endif
    // NOLINTEND
};

} // namespace webrtc

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BandwidthUsage.h"

namespace webrtc {

class DelayIncreaseDetectorInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~DelayIncreaseDetectorInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~DelayIncreaseDetectorInterface() = default;
#endif

    virtual void Update(
        double recv_delta_ms,
        double send_delta_ms,
        int64  send_time_ms,
        int64  arrival_time_ms,
        uint64 packet_size,
        bool   calculated_deltas
    ) = 0;

    virtual ::webrtc::BandwidthUsage State() const = 0;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DelayIncreaseDetectorInterface() = default;

    DelayIncreaseDetectorInterface(::webrtc::DelayIncreaseDetectorInterface const&) = default;

    ::webrtc::DelayIncreaseDetectorInterface& operator=(::webrtc::DelayIncreaseDetectorInterface const&) = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc

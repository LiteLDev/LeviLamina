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

    virtual void Update(double, double, int64, int64, uint64, bool) = 0;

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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
// clang-format on

namespace webrtc {

class LinkCapacityEstimator {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk22db69;
    ::ll::UntypedStorage<8, 8>  mUnkda16e2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI LinkCapacityEstimator();

    MCNAPI ::webrtc::DataRate LowerBound() const;

    MCNAPI void OnOveruseDetected(::webrtc::DataRate acknowledged_rate);

#if defined(LL_PLAT_A)
    MCNAPI void OnProbeRate(::webrtc::DataRate probe_rate);
#endif

    MCNAPI void Reset();

    MCNAPI void Update(::webrtc::DataRate capacity_sample, double alpha);

    MCNAPI ::webrtc::DataRate UpperBound() const;

#if defined(LL_PLAT_A)
    MCNAPI double deviation_estimate_kbps() const;
#endif

    MCNAPI ::webrtc::DataRate estimate() const;

    MCNAPI bool has_estimate() const;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    LinkCapacityEstimator& operator=(LinkCapacityEstimator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
    // NOLINTEND
};

} // namespace webrtc

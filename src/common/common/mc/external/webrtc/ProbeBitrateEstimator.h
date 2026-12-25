#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class RtcEventLog; }
#if defined(LL_PLAT_A)
namespace webrtc { class Timestamp; }
#endif
namespace webrtc { struct PacketResult; }
// clang-format on

namespace webrtc {

class ProbeBitrateEstimator {
public:
    // ProbeBitrateEstimator inner types declare
    // clang-format off
    struct AggregatedCluster;
    // clang-format on

    // ProbeBitrateEstimator inner types define
    struct AggregatedCluster {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk4ebbe4;
        ::ll::UntypedStorage<8, 8> mUnk8cc0d8;
        ::ll::UntypedStorage<8, 8> mUnk711102;
        ::ll::UntypedStorage<8, 8> mUnke6f088;
        ::ll::UntypedStorage<8, 8> mUnk2f2e69;
        ::ll::UntypedStorage<8, 8> mUnk6b3728;
        ::ll::UntypedStorage<8, 8> mUnk1321dc;
        ::ll::UntypedStorage<8, 8> mUnk9ebced;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        AggregatedCluster& operator=(AggregatedCluster const&);
        AggregatedCluster();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)> mUnk7cc844;
    ::ll::UntypedStorage<8, 8>                     mUnk835210;
    ::ll::UntypedStorage<8, 16>                    mUnk1e213a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ProbeBitrateEstimator(::webrtc::RtcEventLog* event_log);

    MCNAPI ~ProbeBitrateEstimator();

#if defined(LL_PLAT_A)
    MCNAPI void EraseOldClusters(::webrtc::Timestamp timestamp);
#endif

    MCNAPI ::std::optional<::webrtc::DataRate> FetchAndResetLastEstimatedBitrate();

    MCNAPI ::std::optional<::webrtc::DataRate>
    HandleProbeAndEstimateBitrate(::webrtc::PacketResult const& packet_feedback);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProbeBitrateEstimator& operator=(ProbeBitrateEstimator const&);
    ProbeBitrateEstimator();
    ProbeBitrateEstimator(ProbeBitrateEstimator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RtcEventLog* event_log);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

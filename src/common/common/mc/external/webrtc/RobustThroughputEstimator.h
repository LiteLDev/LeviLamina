#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AcknowledgedBitrateEstimatorInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct PacketResult; }
namespace webrtc { struct RobustThroughputEstimatorSettings; }
// clang-format on

namespace webrtc {

class RobustThroughputEstimator : public ::webrtc::AcknowledgedBitrateEstimatorInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 48>                    mUnk3a102d;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)> mUnkd37d56;
    ::ll::UntypedStorage<8, 8>                     mUnkdd3730;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RobustThroughputEstimator() /*override*/;

    virtual void
    IncomingPacketFeedbackVector(::std::vector<::webrtc::PacketResult> const& packet_feedback_vector) /*override*/;

    virtual ::std::optional<::webrtc::DataRate> bitrate() const /*override*/;

    virtual ::std::optional<::webrtc::DataRate> PeekRate() const /*override*/;

    virtual void SetAlr(bool) /*override*/;

    virtual void SetAlrEndedTime(::webrtc::Timestamp) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RobustThroughputEstimator(::webrtc::RobustThroughputEstimatorSettings const& settings);

#if defined(LL_PLAT_A)
    MCNAPI bool FirstPacketOutsideWindow();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RobustThroughputEstimator& operator=(RobustThroughputEstimator const&);
    RobustThroughputEstimator();
    RobustThroughputEstimator(RobustThroughputEstimator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RobustThroughputEstimatorSettings const& settings);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $IncomingPacketFeedbackVector(::std::vector<::webrtc::PacketResult> const& packet_feedback_vector);

    MCNAPI ::std::optional<::webrtc::DataRate> $bitrate() const;

    MCNAPI ::std::optional<::webrtc::DataRate> $PeekRate() const;

    MCNAPI void $SetAlr(bool);

    MCNAPI void $SetAlrEndedTime(::webrtc::Timestamp);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc

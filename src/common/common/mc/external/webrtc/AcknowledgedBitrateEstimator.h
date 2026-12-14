#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AcknowledgedBitrateEstimatorInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class BitrateEstimator; }
namespace webrtc { class DataRate; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct PacketResult; }
// clang-format on

namespace webrtc {

class AcknowledgedBitrateEstimator : public ::webrtc::AcknowledgedBitrateEstimatorInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 16> mUnk6786d8;
    ::ll::UntypedStorage<1, 1>  mUnk11ba18;
    ::ll::UntypedStorage<8, 8>  mUnk2bbbc9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AcknowledgedBitrateEstimator() /*override*/;

    virtual void
    IncomingPacketFeedbackVector(::std::vector<::webrtc::PacketResult> const& packet_feedback_vector) /*override*/;

    virtual ::std::optional<::webrtc::DataRate> bitrate() const /*override*/;

    virtual ::std::optional<::webrtc::DataRate> PeekRate() const /*override*/;

    virtual void SetAlr(bool in_alr) /*override*/;

    virtual void SetAlrEndedTime(::webrtc::Timestamp alr_ended_time) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit AcknowledgedBitrateEstimator(::webrtc::FieldTrialsView const* key_value_config);

#if defined(LL_PLAT_A)
    MCNAPI AcknowledgedBitrateEstimator(
        ::webrtc::FieldTrialsView const*,
        ::std::unique_ptr<::webrtc::BitrateEstimator> bitrate_estimator
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    AcknowledgedBitrateEstimator(
        ::webrtc::FieldTrialsView const*,
        ::std::unique_ptr<::webrtc::BitrateEstimator> bitrate_estimator
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AcknowledgedBitrateEstimator& operator=(AcknowledgedBitrateEstimator const&);
    AcknowledgedBitrateEstimator();
    AcknowledgedBitrateEstimator(AcknowledgedBitrateEstimator const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config);

#if defined(LL_PLAT_A)
    MCNAPI void*
    $constructor(::webrtc::FieldTrialsView const*, ::std::unique_ptr<::webrtc::BitrateEstimator> bitrate_estimator);
#endif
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

    MCNAPI void $SetAlr(bool in_alr);

    MCNAPI void $SetAlrEndedTime(::webrtc::Timestamp alr_ended_time);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc

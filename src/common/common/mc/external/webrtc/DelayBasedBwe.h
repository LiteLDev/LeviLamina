#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class NetworkStatePredictor; }
namespace webrtc { class RtcEventLog; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct NetworkStateEstimate; }
namespace webrtc { struct PacketResult; }
namespace webrtc { struct TransportPacketsFeedback; }
// clang-format on

namespace webrtc {

class DelayBasedBwe {
public:
    // DelayBasedBwe inner types declare
    // clang-format off
    struct Result;
    // clang-format on

    // DelayBasedBwe inner types define
    struct Result {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<1, 1> mUnk3be98b;
        ::ll::UntypedStorage<1, 1> mUnkc49f3e;
        ::ll::UntypedStorage<8, 8> mUnke1d7ef;
        ::ll::UntypedStorage<1, 1> mUnkf3967b;
        ::ll::UntypedStorage<4, 4> mUnkc08a0e;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI Result();
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        ~Result() = default;
#endif
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
        Result& operator=(Result const&);
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(4, 8), LL_PLATVAL_CA(8, 16)> mUnke4e5ee;
    ::ll::UntypedStorage<8, 8>                                      mUnk9c161a;
    ::ll::UntypedStorage<8, 8>                                      mUnk9e66de;
    ::ll::UntypedStorage<8, 16>                                     mUnkf1d510;
    ::ll::UntypedStorage<8, 8>                                      mUnkca6cb9;
    ::ll::UntypedStorage<8, 8>                                      mUnk10ec4d;
    ::ll::UntypedStorage<8, 8>                                      mUnk160cb6;
    ::ll::UntypedStorage<8, 8>                                      mUnke0aa5f;
    ::ll::UntypedStorage<8, 8>                                      mUnkb5c867;
    ::ll::UntypedStorage<8, 8>                                      mUnkc8ba3a;
    ::ll::UntypedStorage<8, 8>                                      mUnkd29d5f;
    ::ll::UntypedStorage<8, 8>                                      mUnk12aa35;
    ::ll::UntypedStorage<8, 8>                                      mUnk782cf8;
    ::ll::UntypedStorage<8, 8>                                      mUnk2d0060;
    ::ll::UntypedStorage<8, 8>                                      mUnkf8ee70;
    ::ll::UntypedStorage<1, 1>                                      mUnkec733a;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(448, 416)>                mUnkbe8556;
    ::ll::UntypedStorage<8, 8>                                      mUnk303aab;
    ::ll::UntypedStorage<4, 4>                                      mUnkf8b2a1;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~DelayBasedBwe();
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI DelayBasedBwe(
        ::webrtc::FieldTrialsView const* key_value_config,
        ::webrtc::RtcEventLog*           event_log,
        ::webrtc::NetworkStatePredictor* network_state_predictor
    );

    MCNAPI ::webrtc::TimeDelta GetExpectedBwePeriod() const;

    MCNAPI void IncomingPacketFeedback(::webrtc::PacketResult const& packet_feedback, ::webrtc::Timestamp at_time);

    MCNAPI ::webrtc::DelayBasedBwe::Result IncomingPacketFeedbackVector(
        ::webrtc::TransportPacketsFeedback const&       msg,
        ::std::optional<::webrtc::DataRate>             acked_bitrate,
        ::std::optional<::webrtc::DataRate>             probe_bitrate,
        ::std::optional<::webrtc::NetworkStateEstimate> network_estimate,
        bool                                            in_alr
    );

#if defined(LL_PLAT_A)
    MCNAPI bool LatestEstimate(::std::vector<uint>* ssrcs, ::webrtc::DataRate* bitrate) const;
#endif

    MCNAPI ::webrtc::DelayBasedBwe::Result MaybeUpdateEstimate(
        ::std::optional<::webrtc::DataRate> acked_bitrate,
        ::std::optional<::webrtc::DataRate> probe_bitrate,
        ::std::optional<::webrtc::NetworkStateEstimate>,
        bool recovered_from_overuse,
        bool,
        ::webrtc::Timestamp at_time
    );

    MCNAPI void OnRttUpdate(::webrtc::TimeDelta avg_rtt);

    MCNAPI void SetMinBitrate(::webrtc::DataRate min_bitrate);

    MCNAPI void SetStartBitrate(::webrtc::DataRate start_bitrate);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataRate
    TriggerOveruse(::webrtc::Timestamp at_time, ::std::optional<::webrtc::DataRate> link_capacity);
#endif

    MCNAPI bool UpdateEstimate(
        ::webrtc::Timestamp                 at_time,
        ::std::optional<::webrtc::DataRate> acked_bitrate,
        ::webrtc::DataRate*                 target_rate
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    DelayBasedBwe() = default;

    DelayBasedBwe(::webrtc::DelayBasedBwe const&) = default;

    ::webrtc::DelayBasedBwe& operator=(::webrtc::DelayBasedBwe const&) = default;
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::FieldTrialsView const* key_value_config,
        ::webrtc::RtcEventLog*           event_log,
        ::webrtc::NetworkStatePredictor* network_state_predictor
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc

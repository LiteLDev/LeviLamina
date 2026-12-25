#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/BandwidthUsage.h"
#include "mc/external/webrtc/LossBasedState.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class RtcEventLog; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct SentPacket; }
namespace webrtc { struct TransportPacketsFeedback; }
// clang-format on

namespace webrtc {

class SendSideBandwidthEstimation {
public:
    // SendSideBandwidthEstimation inner types define
    enum class UmaState : LL_PLATVAL_CA(int, uint){
        kNoUpdate  = 0,
        kFirstDone = 1,
        kDone      = 2,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                       mUnkc26c86;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(432, 384)> mUnk5e6785;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 48)>   mUnk589a89;
    ::ll::UntypedStorage<4, 4>                       mUnka6e362;
    ::ll::UntypedStorage<4, 4>                       mUnke1d1f5;
    ::ll::UntypedStorage<8, 16>                      mUnkad2788;
    ::ll::UntypedStorage<8, 8>                       mUnk98a023;
    ::ll::UntypedStorage<8, 8>                       mUnkcef80d;
    ::ll::UntypedStorage<8, 8>                       mUnk1ec688;
    ::ll::UntypedStorage<8, 8>                       mUnk3c6abd;
    ::ll::UntypedStorage<8, 8>                       mUnk9457ca;
    ::ll::UntypedStorage<1, 1>                       mUnkb2e76f;
    ::ll::UntypedStorage<8, 8>                       mUnkee8432;
    ::ll::UntypedStorage<8, 8>                       mUnkfa634d;
    ::ll::UntypedStorage<1, 1>                       mUnkbf7028;
    ::ll::UntypedStorage<1, 1>                       mUnk71e8ed;
    ::ll::UntypedStorage<8, 8>                       mUnkca10b3;
    ::ll::UntypedStorage<8, 8>                       mUnkca41c4;
    ::ll::UntypedStorage<8, 8>                       mUnkc16c8c;
    ::ll::UntypedStorage<8, 8>                       mUnk7619a5;
    ::ll::UntypedStorage<8, 8>                       mUnk4f0d7a;
    ::ll::UntypedStorage<4, 4>                       mUnk6f6298;
    ::ll::UntypedStorage<8, 8>                       mUnka851aa;
    ::ll::UntypedStorage<4, 4>                       mUnkb35bc0;
    ::ll::UntypedStorage<4, 4>                       mUnk8f9e7b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnk910438;
    ::ll::UntypedStorage<8, 8>                       mUnk35abd0;
    ::ll::UntypedStorage<8, 8>                       mUnk849013;
    ::ll::UntypedStorage<4, 4>                       mUnk2e180a;
    ::ll::UntypedStorage<4, 4>                       mUnke5d67c;
    ::ll::UntypedStorage<8, 8>                       mUnk8bb702;
    ::ll::UntypedStorage<8, 8>                       mUnk9018fd;
    ::ll::UntypedStorage<4, 4>                       mUnk805260;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 64)>   mUnk43224a;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI
    SendSideBandwidthEstimation(::webrtc::FieldTrialsView const* key_value_config, ::webrtc::RtcEventLog* event_log);

    MCNAPI ~SendSideBandwidthEstimation();

#if defined(LL_PLAT_A)
    MCNAPI void ApplyTargetLimits(::webrtc::Timestamp at_time);
#endif

    MCNAPI int GetMinBitrate() const;

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataRate GetUpperLimit() const;

    MCNAPI bool IsInStartPhase(::webrtc::Timestamp at_time) const;
#endif

    MCNAPI bool IsRttAboveLimit() const;

#if defined(LL_PLAT_A)
    MCNAPI bool LossBasedBandwidthEstimatorV2Enabled() const;

    MCNAPI bool LossBasedBandwidthEstimatorV2ReadyForUse() const;

    MCNAPI void MaybeLogLossBasedEvent(::webrtc::Timestamp at_time);
#endif

    MCNAPI void MaybeLogLowBitrateWarning(::webrtc::DataRate bitrate, ::webrtc::Timestamp at_time);

    MCNAPI void OnRouteChange();

    MCNAPI void OnSentPacket(::webrtc::SentPacket const& sent_packet);

    MCNAPI void SetAcknowledgedRate(::std::optional<::webrtc::DataRate> acknowledged_rate, ::webrtc::Timestamp at_time);

    MCNAPI void SetBitrates(
        ::std::optional<::webrtc::DataRate> send_bitrate,
        ::webrtc::DataRate                  min_bitrate,
        ::webrtc::DataRate                  max_bitrate,
        ::webrtc::Timestamp                 at_time
    );

    MCNAPI void SetMinMaxBitrate(::webrtc::DataRate min_bitrate, ::webrtc::DataRate max_bitrate);

    MCNAPI void SetSendBitrate(::webrtc::DataRate bitrate, ::webrtc::Timestamp at_time);

    MCNAPI void UpdateDelayBasedEstimate(::webrtc::Timestamp at_time, ::webrtc::DataRate bitrate);

    MCNAPI void UpdateEstimate(::webrtc::Timestamp at_time);

    MCNAPI void UpdateLossBasedEstimator(
        ::webrtc::TransportPacketsFeedback const& report,
        ::webrtc::BandwidthUsage,
        ::std::optional<::webrtc::DataRate>,
        bool in_alr
    );

#if defined(LL_PLAT_A)
    MCNAPI void UpdateMinHistory(::webrtc::Timestamp at_time);
#endif

    MCNAPI void UpdatePacketsLost(int64 packets_lost, int64 number_of_packets, ::webrtc::Timestamp at_time);

    MCNAPI void UpdatePropagationRtt(::webrtc::Timestamp at_time, ::webrtc::TimeDelta propagation_rtt);

    MCNAPI void UpdateReceiverEstimate(::webrtc::Timestamp at_time, ::webrtc::DataRate bandwidth);

    MCNAPI void UpdateRtt(::webrtc::TimeDelta rtt, ::webrtc::Timestamp at_time);

    MCNAPI void UpdateTargetBitrate(::webrtc::DataRate new_bitrate, ::webrtc::Timestamp at_time);

    MCNAPI void UpdateUmaStatsPacketsLost(::webrtc::Timestamp at_time, int packets_lost);

    MCNAPI ::webrtc::LossBasedState loss_based_state() const;

    MCNAPI ::webrtc::DataRate target_rate() const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    SendSideBandwidthEstimation() = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SendSideBandwidthEstimation& operator=(SendSideBandwidthEstimation const&);
    SendSideBandwidthEstimation(SendSideBandwidthEstimation const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::FieldTrialsView const* key_value_config, ::webrtc::RtcEventLog* event_log);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

} // namespace webrtc

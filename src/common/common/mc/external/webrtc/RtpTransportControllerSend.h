#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/NetworkLinkRtcpObserver.h"
#include "mc/external/webrtc/NetworkStateEstimateObserver.h"
#include "mc/external/webrtc/RtpTransportControllerSendInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class FecController; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class NetworkControllerInterface; }
namespace webrtc { class PacketRouter; }
namespace webrtc { class ReportBlockData; }
namespace webrtc { class RtpPacketSender; }
#if defined(LL_PLAT_A)
namespace webrtc { class RtpPacketToSend; }
#endif
namespace webrtc { class RtpRtcpInterface; }
namespace webrtc { class RtpVideoSenderInterface; }
namespace webrtc { class StreamFeedbackProvider; }
namespace webrtc { class TargetTransferRateObserver; }
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { class Transport; }
namespace webrtc { struct BandwidthEstimationSettings; }
namespace webrtc { struct BitrateAllocationLimits; }
namespace webrtc { struct BitrateConstraints; }
namespace webrtc { struct BitrateSettings; }
namespace webrtc { struct NetworkControlUpdate; }
namespace webrtc { struct NetworkRoute; }
namespace webrtc { struct NetworkStateEstimate; }
#if defined(LL_PLAT_A)
namespace webrtc { struct PacedPacketInfo; }
#endif
namespace webrtc { struct ReceivedPacket; }
namespace webrtc { struct RtpConfig; }
namespace webrtc { struct RtpPayloadState; }
namespace webrtc { struct RtpSenderFrameEncryptionConfig; }
namespace webrtc { struct RtpSenderObservers; }
namespace webrtc { struct RtpState; }
namespace webrtc { struct RtpTransportConfig; }
namespace webrtc { struct SentPacketInfo; }
namespace webrtc { struct TargetRateConstraints; }
namespace webrtc { struct TransportPacketsFeedback; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class scoped_refptr; }
namespace webrtc::rtcp { class CongestionControlFeedback; }
namespace webrtc::rtcp { class TransportFeedback; }
// clang-format on

namespace webrtc {

class RtpTransportControllerSend : public ::webrtc::RtpTransportControllerSendInterface,
                                   public ::webrtc::NetworkLinkRtcpObserver,
                                   public ::webrtc::NetworkStateEstimateObserver {
public:
    // RtpTransportControllerSend inner types declare
    // clang-format off
    struct LossReport;
    // clang-format on

    // RtpTransportControllerSend inner types define
    struct LossReport {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk41e53e;
        ::ll::UntypedStorage<4, 4> mUnk100ab2;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                      mUnk990af1;
    ::ll::UntypedStorage<1, 1>                       mUnk20baee;
    ::ll::UntypedStorage<8, 8>                       mUnk403389;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), 272>  mUnke6d507;
    ::ll::UntypedStorage<8, 24>                      mUnk5680c1;
    ::ll::UntypedStorage<8, 56>                      mUnk314ad3;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk714bcc;
    ::ll::UntypedStorage<1, 1>                       mUnk10dd0e;
    ::ll::UntypedStorage<1, 1>                       mUnk2af1ae;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(952, 968)> mUnk87bf84;
    ::ll::UntypedStorage<8, 8>                       mUnkcfa43c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnk22cd9e;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(160, 184)> mUnkf81e41;
    ::ll::UntypedStorage<8, 8>                       mUnkab9f79;
    ::ll::UntypedStorage<8, 8>                       mUnk5c7d68;
    ::ll::UntypedStorage<8, 8>                       mUnke641e7;
    ::ll::UntypedStorage<8, 8>                       mUnk5db396;
    ::ll::UntypedStorage<8, 8>                       mUnka6a099;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnka3e3b1;
    ::ll::UntypedStorage<8, 8>                       mUnk825d58;
    ::ll::UntypedStorage<8, 176>                     mUnk6b711b;
    ::ll::UntypedStorage<8, 80>                      mUnk1c2883;
    ::ll::UntypedStorage<1, 1>                       mUnk782b23;
    ::ll::UntypedStorage<1, 1>                       mUnk3e0443;
    ::ll::UntypedStorage<1, 1>                       mUnk8c2e35;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(80, 72)>   mUnkf79f56;
    ::ll::UntypedStorage<8, 8>                       mUnk6073aa;
    ::ll::UntypedStorage<1, 1>                       mUnka9dac7;
    ::ll::UntypedStorage<8, 8>                       mUnkd73306;
    ::ll::UntypedStorage<8, 8>                       mUnk86a24e;
    ::ll::UntypedStorage<8, 8>                       mUnk3be992;
    ::ll::UntypedStorage<1, 1>                       mUnk777a52;
    ::ll::UntypedStorage<1, 1>                       mUnk7185e9;
    ::ll::UntypedStorage<1, 1>                       mUnk199982;
    ::ll::UntypedStorage<4, 4>                       mUnka29eec;
    ::ll::UntypedStorage<4, 4>                       mUnkd43a53;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(152, 160)> mUnk1bf702;
    ::ll::UntypedStorage<8, 8>                       mUnkedfe9d;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpTransportControllerSend() /*override*/;

    virtual ::webrtc::RtpVideoSenderInterface* CreateRtpVideoSender(
        ::std::map<uint, ::webrtc::RtpState> const&                  suspended_ssrcs,
        ::std::map<uint, ::webrtc::RtpPayloadState> const&           states,
        ::webrtc::RtpConfig const&                                   rtp_config,
        int                                                          rtcp_report_interval_ms,
        ::webrtc::Transport*                                         send_transport,
        ::webrtc::RtpSenderObservers const&                          observers,
        ::std::unique_ptr<::webrtc::FecController>                   fec_controller,
        ::webrtc::RtpSenderFrameEncryptionConfig const&              frame_encryption_config,
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer
    ) /*override*/;

    virtual void DestroyRtpVideoSender(::webrtc::RtpVideoSenderInterface* rtp_video_sender) /*override*/;

    virtual void RegisterSendingRtpStream(::webrtc::RtpRtcpInterface& rtp_module) /*override*/;

    virtual void DeRegisterSendingRtpStream(::webrtc::RtpRtcpInterface& rtp_module) /*override*/;

    virtual ::webrtc::PacketRouter* packet_router() /*override*/;

    virtual ::webrtc::NetworkStateEstimateObserver* network_state_estimate_observer() /*override*/;

    virtual ::webrtc::RtpPacketSender* packet_sender() /*override*/;

    virtual void SetAllocatedSendBitrateLimits(::webrtc::BitrateAllocationLimits limits) /*override*/;

    virtual void ReconfigureBandwidthEstimation(::webrtc::BandwidthEstimationSettings const& settings) /*override*/;

    virtual void SetPacingFactor(float pacing_factor) /*override*/;

    virtual void SetQueueTimeLimit(int limit_ms) /*override*/;

    virtual ::webrtc::StreamFeedbackProvider* GetStreamFeedbackProvider() /*override*/;

    virtual void RegisterTargetTransferRateObserver(::webrtc::TargetTransferRateObserver* observer) /*override*/;

    virtual void
    OnNetworkRouteChanged(::std::string_view transport_name, ::webrtc::NetworkRoute const& network_route) /*override*/;

    virtual void OnNetworkAvailability(bool network_available) /*override*/;

    virtual ::webrtc::NetworkLinkRtcpObserver* GetRtcpObserver() /*override*/;

    virtual int64 GetPacerQueuingDelayMs() const /*override*/;

    virtual ::std::optional<::webrtc::Timestamp> GetFirstPacketTime() const /*override*/;

    virtual void EnablePeriodicAlrProbing(bool enable) /*override*/;

    virtual void OnSentPacket(::webrtc::SentPacketInfo const& sent_packet) /*override*/;

    virtual void OnReceivedPacket(::webrtc::ReceivedPacket const& packet_msg) /*override*/;

    virtual void SetSdpBitrateParameters(::webrtc::BitrateConstraints const& constraints) /*override*/;

    virtual void SetClientBitratePreferences(::webrtc::BitrateSettings const& preferences) /*override*/;

    virtual void OnTransportOverheadChanged(uint64 transport_overhead_bytes_per_packet) /*override*/;

    virtual void AccountForAudioPacketsInPacedSender(bool account_for_audio) /*override*/;

    virtual void IncludeOverheadInPacedSender() /*override*/;

    virtual void EnsureStarted() /*override*/;

    virtual void
    OnReceiverEstimatedMaxBitrate(::webrtc::Timestamp receive_time, ::webrtc::DataRate bitrate) /*override*/;

    virtual void OnReport(
        ::webrtc::Timestamp                                  receive_time,
        ::webrtc::ArrayView<::webrtc::ReportBlockData const> report_blocks
    ) /*override*/;

    virtual void OnRttUpdate(::webrtc::Timestamp receive_time, ::webrtc::TimeDelta rtt) /*override*/;

    virtual void OnTransportFeedback(
        ::webrtc::Timestamp                      receive_time,
        ::webrtc::rtcp::TransportFeedback const& feedback
    ) /*override*/;

    virtual void OnCongestionControlFeedback(
        ::webrtc::Timestamp                              receive_time,
        ::webrtc::rtcp::CongestionControlFeedback const& feedback
    ) /*override*/;

    virtual void OnRemoteNetworkEstimate(::webrtc::NetworkStateEstimate estimate) /*override*/;

    virtual ::webrtc::NetworkControllerInterface* GetNetworkController() /*override*/;

    virtual void EnableCongestionControlFeedbackAccordingToRfc8888() /*override*/;

    virtual ::std::optional<int> ReceivedCongestionControlFeedbackCount() const /*override*/;

    virtual ::std::optional<int> ReceivedTransportCcFeedbackCount() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit RtpTransportControllerSend(::webrtc::RtpTransportConfig const& config);

#if defined(LL_PLAT_A)
    MCNAPI ::std::optional<::webrtc::BitrateConstraints> ApplyOrLiftRelayCap(bool is_relayed);

    MCNAPI ::std::optional<bool> GetCongestedStateUpdate() const;
#endif

    MCNAPI void HandleTransportPacketsFeedback(::webrtc::TransportPacketsFeedback const& feedback);

#if defined(LL_PLAT_A)
    MCNAPI bool
    IsRelevantRouteChange(::webrtc::NetworkRoute const& old_route, ::webrtc::NetworkRoute const& new_route) const;
#endif

    MCNAPI void MaybeCreateControllers();

#if defined(LL_PLAT_A)
    MCNAPI void
    NotifyBweOfPacedSentPacket(::webrtc::RtpPacketToSend const& packet, ::webrtc::PacedPacketInfo const& pacing_info);
#endif

    MCNAPI void PostUpdates(::webrtc::NetworkControlUpdate update);

    MCNAPI void ProcessSentPacket(::webrtc::SentPacketInfo const& sent_packet);

#if defined(LL_PLAT_A)
    MCNAPI void ProcessSentPacketUpdates(::webrtc::NetworkControlUpdate updates);
#endif

    MCNAPI void StartProcessPeriodicTasks();

    MCNAPI void UpdateBitrateConstraints(::webrtc::BitrateConstraints const& updated);

#if defined(LL_PLAT_A)
    MCNAPI void UpdateCongestedState();

    MCNAPI void UpdateControlState();
#endif

    MCNAPI void UpdateControllerWithTimeInterval();

    MCNAPI void UpdateInitialConstraints(::webrtc::TargetRateConstraints new_contraints);

    MCNAPI void UpdateNetworkAvailability();

    MCNAPI void UpdateStreamsConfig();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpTransportControllerSend(::webrtc::RtpTransportControllerSend const&) = default;

    ::webrtc::RtpTransportControllerSend& operator=(::webrtc::RtpTransportControllerSend const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpTransportControllerSend();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::RtpTransportConfig const& config);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::RtpVideoSenderInterface* $CreateRtpVideoSender(
        ::std::map<uint, ::webrtc::RtpState> const&                  suspended_ssrcs,
        ::std::map<uint, ::webrtc::RtpPayloadState> const&           states,
        ::webrtc::RtpConfig const&                                   rtp_config,
        int                                                          rtcp_report_interval_ms,
        ::webrtc::Transport*                                         send_transport,
        ::webrtc::RtpSenderObservers const&                          observers,
        ::std::unique_ptr<::webrtc::FecController>                   fec_controller,
        ::webrtc::RtpSenderFrameEncryptionConfig const&              frame_encryption_config,
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer
    );

    MCNAPI void $DestroyRtpVideoSender(::webrtc::RtpVideoSenderInterface* rtp_video_sender);

    MCNAPI void $RegisterSendingRtpStream(::webrtc::RtpRtcpInterface& rtp_module);

    MCNAPI void $DeRegisterSendingRtpStream(::webrtc::RtpRtcpInterface& rtp_module);

    MCNAPI ::webrtc::PacketRouter* $packet_router();

    MCNAPI ::webrtc::NetworkStateEstimateObserver* $network_state_estimate_observer();

    MCNAPI ::webrtc::RtpPacketSender* $packet_sender();

    MCNAPI void $SetAllocatedSendBitrateLimits(::webrtc::BitrateAllocationLimits limits);

    MCNAPI void $ReconfigureBandwidthEstimation(::webrtc::BandwidthEstimationSettings const& settings);

    MCNAPI void $SetPacingFactor(float pacing_factor);

    MCNAPI void $SetQueueTimeLimit(int limit_ms);

    MCNAPI ::webrtc::StreamFeedbackProvider* $GetStreamFeedbackProvider();

    MCNAPI void $RegisterTargetTransferRateObserver(::webrtc::TargetTransferRateObserver* observer);

    MCNAPI void $OnNetworkRouteChanged(::std::string_view transport_name, ::webrtc::NetworkRoute const& network_route);

    MCNAPI void $OnNetworkAvailability(bool network_available);

    MCNAPI ::webrtc::NetworkLinkRtcpObserver* $GetRtcpObserver();

    MCNAPI int64 $GetPacerQueuingDelayMs() const;

    MCNAPI ::std::optional<::webrtc::Timestamp> $GetFirstPacketTime() const;

    MCNAPI void $EnablePeriodicAlrProbing(bool enable);

    MCNAPI void $OnSentPacket(::webrtc::SentPacketInfo const& sent_packet);

    MCNAPI void $OnReceivedPacket(::webrtc::ReceivedPacket const& packet_msg);

    MCNAPI void $SetSdpBitrateParameters(::webrtc::BitrateConstraints const& constraints);

    MCNAPI void $SetClientBitratePreferences(::webrtc::BitrateSettings const& preferences);

    MCNAPI void $OnTransportOverheadChanged(uint64 transport_overhead_bytes_per_packet);

    MCNAPI void $AccountForAudioPacketsInPacedSender(bool account_for_audio);

    MCNAPI void $IncludeOverheadInPacedSender();

    MCNAPI void $EnsureStarted();

    MCNAPI void $OnReceiverEstimatedMaxBitrate(::webrtc::Timestamp receive_time, ::webrtc::DataRate bitrate);

    MCNAPI void
    $OnReport(::webrtc::Timestamp receive_time, ::webrtc::ArrayView<::webrtc::ReportBlockData const> report_blocks);

    MCNAPI void $OnRttUpdate(::webrtc::Timestamp receive_time, ::webrtc::TimeDelta rtt);

    MCNAPI void
    $OnTransportFeedback(::webrtc::Timestamp receive_time, ::webrtc::rtcp::TransportFeedback const& feedback);

    MCNAPI void $OnCongestionControlFeedback(
        ::webrtc::Timestamp                              receive_time,
        ::webrtc::rtcp::CongestionControlFeedback const& feedback
    );

    MCNAPI void $OnRemoteNetworkEstimate(::webrtc::NetworkStateEstimate estimate);

    MCNAPI ::webrtc::NetworkControllerInterface* $GetNetworkController();

    MCNAPI void $EnableCongestionControlFeedbackAccordingToRfc8888();

    MCNAPI ::std::optional<int> $ReceivedCongestionControlFeedbackCount() const;

    MCNAPI ::std::optional<int> $ReceivedTransportCcFeedbackCount() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForNetworkLinkRtcpObserver();

    MCNAPI static void** $vftableForNetworkStateEstimateObserver();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForRtpTransportControllerSendInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc

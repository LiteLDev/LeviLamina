#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class FecController; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class NetworkControllerInterface; }
namespace webrtc { class NetworkLinkRtcpObserver; }
namespace webrtc { class NetworkStateEstimateObserver; }
namespace webrtc { class PacketRouter; }
namespace webrtc { class RtpPacketSender; }
namespace webrtc { class RtpRtcpInterface; }
namespace webrtc { class RtpVideoSenderInterface; }
namespace webrtc { class StreamFeedbackProvider; }
namespace webrtc { class TargetTransferRateObserver; }
namespace webrtc { class Timestamp; }
namespace webrtc { class Transport; }
namespace webrtc { struct BandwidthEstimationSettings; }
namespace webrtc { struct BitrateAllocationLimits; }
namespace webrtc { struct BitrateConstraints; }
namespace webrtc { struct BitrateSettings; }
namespace webrtc { struct NetworkRoute; }
namespace webrtc { struct ReceivedPacket; }
namespace webrtc { struct RtpConfig; }
namespace webrtc { struct RtpPayloadState; }
namespace webrtc { struct RtpSenderFrameEncryptionConfig; }
namespace webrtc { struct RtpSenderObservers; }
namespace webrtc { struct RtpState; }
namespace webrtc { struct SentPacketInfo; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RtpTransportControllerSendInterface {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~RtpTransportControllerSendInterface();
#endif

#if defined(LL_PLAT_A)
    virtual ~RtpTransportControllerSendInterface() = default;
#endif

    virtual ::webrtc::PacketRouter* packet_router() = 0;

    virtual ::webrtc::RtpVideoSenderInterface* CreateRtpVideoSender(
        ::std::map<uint, ::webrtc::RtpState> const&,
        ::std::map<uint, ::webrtc::RtpPayloadState> const&,
        ::webrtc::RtpConfig const&,
        int,
        ::webrtc::Transport*,
        ::webrtc::RtpSenderObservers const&,
        ::std::unique_ptr<::webrtc::FecController>,
        ::webrtc::RtpSenderFrameEncryptionConfig const&,
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface>
    ) = 0;

    virtual void DestroyRtpVideoSender(::webrtc::RtpVideoSenderInterface*) = 0;

    virtual void RegisterSendingRtpStream(::webrtc::RtpRtcpInterface&) = 0;

    virtual void DeRegisterSendingRtpStream(::webrtc::RtpRtcpInterface&) = 0;

    virtual ::webrtc::NetworkStateEstimateObserver* network_state_estimate_observer() = 0;

    virtual ::webrtc::RtpPacketSender* packet_sender() = 0;

    virtual void SetAllocatedSendBitrateLimits(::webrtc::BitrateAllocationLimits) = 0;

    virtual void ReconfigureBandwidthEstimation(::webrtc::BandwidthEstimationSettings const&) = 0;

    virtual void SetPacingFactor(float) = 0;

    virtual void SetQueueTimeLimit(int) = 0;

    virtual ::webrtc::StreamFeedbackProvider* GetStreamFeedbackProvider() = 0;

    virtual void RegisterTargetTransferRateObserver(::webrtc::TargetTransferRateObserver*) = 0;

    virtual void OnNetworkRouteChanged(::std::string_view, ::webrtc::NetworkRoute const&) = 0;

    virtual void OnNetworkAvailability(bool) = 0;

    virtual ::webrtc::NetworkLinkRtcpObserver* GetRtcpObserver() = 0;

    virtual int64 GetPacerQueuingDelayMs() const = 0;

    virtual ::std::optional<::webrtc::Timestamp> GetFirstPacketTime() const = 0;

    virtual void EnablePeriodicAlrProbing(bool) = 0;

    virtual void OnSentPacket(::webrtc::SentPacketInfo const&) = 0;

    virtual void OnReceivedPacket(::webrtc::ReceivedPacket const&) = 0;

    virtual void SetSdpBitrateParameters(::webrtc::BitrateConstraints const&) = 0;

    virtual void SetClientBitratePreferences(::webrtc::BitrateSettings const&) = 0;

    virtual void OnTransportOverheadChanged(uint64) = 0;

    virtual void AccountForAudioPacketsInPacedSender(bool) = 0;

    virtual void IncludeOverheadInPacedSender() = 0;

    virtual void EnsureStarted() = 0;

    virtual ::webrtc::NetworkControllerInterface* GetNetworkController() = 0;

    virtual void EnableCongestionControlFeedbackAccordingToRfc8888() = 0;

    virtual ::std::optional<int> ReceivedCongestionControlFeedbackCount() const = 0;

    virtual ::std::optional<int> ReceivedTransportCcFeedbackCount() const = 0;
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

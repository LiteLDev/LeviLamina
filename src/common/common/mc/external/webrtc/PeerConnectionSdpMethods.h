#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/PeerConnectionFactoryInterface.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"
#include "mc/external/webrtc/SSLRole.h"
#include "mc/external/webrtc/UsageEvent.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class Call; }
namespace webrtc { class Candidate; }
namespace webrtc { class ContentGroup; }
namespace webrtc { class DataChannelController; }
namespace webrtc { class FieldTrialsView; }
namespace webrtc { class JsepTransportController; }
namespace webrtc { class LegacyStatsCollector; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class PayloadTypePicker; }
namespace webrtc { class PeerConnectionMessageHandler; }
namespace webrtc { class PeerConnectionObserver; }
namespace webrtc { class PortAllocator; }
namespace webrtc { class RTCError; }
namespace webrtc { class RtpTransceiverInterface; }
namespace webrtc { class RtpTransmissionManager; }
namespace webrtc { class SessionDescription; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { struct CryptoOptions; }
namespace webrtc { struct RtpTransceiverInit; }
namespace webrtc { struct SctpOptions; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class PeerConnectionSdpMethods {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~PeerConnectionSdpMethods() = default;

    virtual ::std::string session_id() const = 0;

    virtual bool NeedsIceRestart(::std::string const&) const = 0;

    virtual ::std::optional<::std::string> sctp_mid() const = 0;

    virtual ::webrtc::PeerConnectionInterface::RTCConfiguration const* configuration() const = 0;

    virtual void ReportSdpBundleUsage(::webrtc::SessionDescriptionInterface const&) = 0;

    virtual ::webrtc::PeerConnectionMessageHandler* message_handler() = 0;

    virtual ::webrtc::RtpTransmissionManager* rtp_manager() = 0;

    virtual ::webrtc::RtpTransmissionManager const* rtp_manager() const = 0;

    virtual bool dtls_enabled() const = 0;

    virtual ::webrtc::PeerConnectionFactoryInterface::Options const* options() const = 0;

    virtual ::webrtc::CryptoOptions GetCryptoOptions() = 0;

    virtual ::webrtc::JsepTransportController* transport_controller_s() = 0;

    virtual ::webrtc::JsepTransportController* transport_controller_n() = 0;

    virtual ::webrtc::DataChannelController* data_channel_controller() = 0;

    virtual ::webrtc::PortAllocator* port_allocator() = 0;

    virtual ::webrtc::LegacyStatsCollector* legacy_stats() = 0;

    virtual void RunWithObserver(::absl::AnyInvocable<void(::webrtc::PeerConnectionObserver*) &&>) = 0;

    virtual ::std::optional<::webrtc::SSLRole> GetSctpSslRole_n() = 0;

    virtual ::webrtc::PeerConnectionInterface::IceConnectionState ice_connection_state_internal() = 0;

    virtual void SetIceConnectionState(::webrtc::PeerConnectionInterface::IceConnectionState) = 0;

    virtual void NoteUsageEvent(::webrtc::UsageEvent) = 0;

    virtual bool IsClosed() const = 0;

    virtual bool IsUnifiedPlan() const = 0;

    virtual bool ValidateBundleSettings(
        ::webrtc::SessionDescription const*,
        ::std::map<::std::string, ::webrtc::ContentGroup const*> const&
    ) = 0;

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::RtpTransceiverInterface>> AddTransceiver(
        ::webrtc::MediaType,
        ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface>,
        ::webrtc::RtpTransceiverInit const&,
        bool
    ) = 0;

    virtual ::webrtc::RTCError StartSctpTransport(::webrtc::SctpOptions const&) = 0;

    virtual void StartSctpTransport(int local_port, int remote_port, int max_message_size);

    virtual void AddRemoteCandidate(::std::string_view, ::webrtc::Candidate const&) = 0;

    virtual ::webrtc::Call* call_ptr() = 0;

    virtual bool SrtpRequired() const = 0;

    virtual bool CreateDataChannelTransport(::std::string_view) = 0;

    virtual void DestroyDataChannelTransport(::webrtc::RTCError) = 0;

    virtual ::webrtc::FieldTrialsView const& trials() const = 0;

    virtual void ClearStatsCache() = 0;

    virtual ::webrtc::PayloadTypePicker& payload_type_picker() = 0;
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $StartSctpTransport(int local_port, int remote_port, int max_message_size);
    // NOLINTEND
};

} // namespace webrtc

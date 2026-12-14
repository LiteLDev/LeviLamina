#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AdapterType.h"
#include "mc/external/webrtc/CryptoOptions.h"
#include "mc/external/webrtc/MediaConfig.h"
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/PortPrunePolicy.h"
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/SdpSemantics.h"
#include "mc/external/webrtc/TimeDelta.h"
#include "mc/external/webrtc/VpnPreference.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Candidate; }
namespace webrtc { class CreateSessionDescriptionObserver; }
namespace webrtc { class DataChannelEventObserverInterface; }
namespace webrtc { class DataChannelInterface; }
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class IceCandidate; }
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class NetworkControllerInterface; }
namespace webrtc { class NetworkMask; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { class RTCError; }
namespace webrtc { class RTCStatsCollectorCallback; }
namespace webrtc { class Resource; }
namespace webrtc { class RtcEventLogOutput; }
namespace webrtc { class RtpReceiverInterface; }
namespace webrtc { class RtpSenderInterface; }
namespace webrtc { class RtpTransceiverInterface; }
namespace webrtc { class SctpTransportInterface; }
namespace webrtc { class SessionDescriptionInterface; }
namespace webrtc { class SetLocalDescriptionObserverInterface; }
namespace webrtc { class SetRemoteDescriptionObserverInterface; }
namespace webrtc { class SetSessionDescriptionObserver; }
namespace webrtc { class StaticStunServer; }
namespace webrtc { class StatsObserver; }
namespace webrtc { class StreamCollectionInterface; }
namespace webrtc { class Thread; }
namespace webrtc { class TurnCustomizer; }
namespace webrtc { struct BandwidthEstimationSettings; }
namespace webrtc { struct BitrateSettings; }
namespace webrtc { struct DataChannelInit; }
namespace webrtc { struct RtpEncodingParameters; }
namespace webrtc { struct RtpTransceiverInit; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class PeerConnectionInterface : public ::webrtc::RefCountInterface {
public:
    // PeerConnectionInterface inner types declare
    // clang-format off
    struct IceServer;
    struct PortAllocatorConfig;
    struct RTCConfiguration;
    struct RTCOfferAnswerOptions;
    // clang-format on

    // PeerConnectionInterface inner types define
    enum class BundlePolicy : LL_PLATVAL_CA(int, uint){
        kBundlePolicyBalanced  = 0,
        kBundlePolicyMaxBundle = 1,
        kBundlePolicyMaxCompat = 2,
    };

    enum class CandidateNetworkPolicy : LL_PLATVAL_CA(int, uint){
        kCandidateNetworkPolicyAll     = 0,
        kCandidateNetworkPolicyLowCost = 1,
    };

    enum class ContinualGatheringPolicy : LL_PLATVAL_CA(int, uint){
        GATHER_ONCE        = 0,
        GATHER_CONTINUALLY = 1,
    };

    enum class IceConnectionState : LL_PLATVAL_CA(int, uint){
        kIceConnectionNew          = 0,
        kIceConnectionChecking     = 1,
        kIceConnectionConnected    = 2,
        kIceConnectionCompleted    = 3,
        kIceConnectionFailed       = 4,
        kIceConnectionDisconnected = 5,
        kIceConnectionClosed       = 6,
        kIceConnectionMax          = 7,
    };

    enum class IceGatheringState : LL_PLATVAL_CA(int, uint){
        kIceGatheringNew       = 0,
        kIceGatheringGathering = 1,
        kIceGatheringComplete  = 2,
    };

    enum class IceTransportsType : LL_PLATVAL_CA(int, uint){
        kNone   = 0,
        kRelay  = 1,
        kNoHost = 2,
        kAll    = 3,
    };

    enum class PeerConnectionState : int {
        kNew          = 0,
        kConnecting   = 1,
        kConnected    = 2,
        kDisconnected = 3,
        kFailed       = 4,
        kClosed       = 5,
    };

    enum class RTCConfigurationType : int {
        kSafe       = 0,
        kAggressive = 1,
    };

    enum class RtcpMuxPolicy : LL_PLATVAL_CA(int, uint){
        kRtcpMuxPolicyNegotiate = 0,
        kRtcpMuxPolicyRequire   = 1,
    };

    enum class SignalingState : LL_PLATVAL_CA(int, uint){
        kStable             = 0,
        kHaveLocalOffer     = 1,
        kHaveLocalPrAnswer  = 2,
        kHaveRemoteOffer    = 3,
        kHaveRemotePrAnswer = 4,
        kClosed             = 5,
    };

    enum class StatsOutputLevel : LL_PLATVAL_CA(int, uint){
        kStatsOutputLevelStandard = 0,
        kStatsOutputLevelDebug    = 1,
    };

    enum class TcpCandidatePolicy : LL_PLATVAL_CA(int, uint){
        kTcpCandidatePolicyEnabled  = 0,
        kTcpCandidatePolicyDisabled = 1,
    };

    enum class TlsCertPolicy : LL_PLATVAL_CA(int, uint){
        kTlsCertPolicySecure          = 0,
        kTlsCertPolicyInsecureNoCheck = 1,
    };

    using IceServers = ::std::vector<::webrtc::PeerConnectionInterface::IceServer>;

    struct IceServer {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::string                                    uri;
        ::std::vector<::std::string>                     urls;
        ::std::string                                    username;
        ::std::string                                    password;
        ::webrtc::PeerConnectionInterface::TlsCertPolicy tls_cert_policy;
        ::std::string                                    hostname;
        ::std::vector<::std::string>                     tls_alpn_protocols;
        ::std::vector<::std::string>                     tls_elliptic_curves;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI IceServer();

        MCNAPI IceServer(::webrtc::PeerConnectionInterface::IceServer const&);

        MCNAPI ~IceServer();

        MCNAPI ::webrtc::PeerConnectionInterface::IceServer&
        operator=(::webrtc::PeerConnectionInterface::IceServer const&);

        MCNAPI bool operator==(::webrtc::PeerConnectionInterface::IceServer const& o) const;
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();

        MCNAPI void* $constructor(::webrtc::PeerConnectionInterface::IceServer const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        MCNAPI void $destructor();
        // NOLINTEND
    };

    struct PortAllocatorConfig {
    public:
        // member variables
        // NOLINTBEGIN
        int  min_port;
        int  max_port;
        uint flags;
        // NOLINTEND
    };

    struct RTCConfiguration {
    public:
        // member variables
        // NOLINTBEGIN
        ::std::vector<::webrtc::PeerConnectionInterface::IceServer>      servers;
        ::webrtc::PeerConnectionInterface::IceTransportsType             type;
        ::webrtc::PeerConnectionInterface::BundlePolicy                  bundle_policy;
        ::webrtc::PeerConnectionInterface::RtcpMuxPolicy                 rtcp_mux_policy;
        ::std::vector<::webrtc::scoped_refptr<::webrtc::RTCCertificate>> certificates;
        int                                                              ice_candidate_pool_size;
        bool                                                             disable_ipv6_on_wifi;
        int                                                              max_ipv6_networks;
        bool                                                             disable_link_local_networks;
        ::std::optional<int>                                             screencast_min_bitrate;
        ::webrtc::PeerConnectionInterface::TcpCandidatePolicy            tcp_candidate_policy;
        ::webrtc::PeerConnectionInterface::CandidateNetworkPolicy        candidate_network_policy;
        int                                                              audio_jitter_buffer_max_packets;
        bool                                                             audio_jitter_buffer_fast_accelerate;
        int                                                              audio_jitter_buffer_min_delay_ms;
        int                                                              ice_connection_receiving_timeout;
        int                                                              ice_backup_candidate_pair_ping_interval;
        ::webrtc::PeerConnectionInterface::ContinualGatheringPolicy      continual_gathering_policy;
        bool                                                             prioritize_most_likely_ice_candidate_pairs;
        ::webrtc::MediaConfig                                            media_config;
        bool                                                             prune_turn_ports;
        ::webrtc::PortPrunePolicy                                        turn_port_prune_policy;
        bool                                                             presume_writable_when_fully_relayed;
        bool                                                             enable_ice_renomination;
        bool                                                             redetermine_role_on_ice_restart;
        bool                                                   surface_ice_candidates_on_ice_transport_type_changed;
        ::std::optional<int>                                   ice_check_interval_strong_connectivity;
        ::std::optional<int>                                   ice_check_interval_weak_connectivity;
        ::std::optional<int>                                   ice_check_min_interval;
        ::std::optional<int>                                   ice_unwritable_timeout;
        ::std::optional<int>                                   ice_unwritable_min_checks;
        ::std::optional<int>                                   ice_inactive_timeout;
        ::std::optional<int>                                   stun_candidate_keepalive_interval;
        ::webrtc::TurnCustomizer*                              turn_customizer;
        ::std::optional<::webrtc::AdapterType>                 network_preference;
        ::webrtc::SdpSemantics                                 sdp_semantics;
        bool                                                   active_reset_srtp_params;
        ::webrtc::CryptoOptions                                crypto_options;
        bool                                                   offer_extmap_allow_mixed;
        ::std::string                                          turn_logging_id;
        bool                                                   enable_implicit_rollback;
        ::std::optional<int>                                   report_usage_pattern_delay_ms;
        ::std::optional<int>                                   stable_writable_connection_ping_interval_ms;
        ::webrtc::VpnPreference                                vpn_preference;
        ::std::vector<::webrtc::NetworkMask>                   vpn_list;
        ::webrtc::PeerConnectionInterface::PortAllocatorConfig port_allocator_config;
        ::std::optional<::webrtc::TimeDelta>                   pacer_burst_interval;
        ::std::vector<::std::shared_ptr<::webrtc::StaticStunServer const>> static_stun_servers;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
        MCNAPI RTCConfiguration();

#if defined(LL_PLAT_A)
        MCNAPI explicit RTCConfiguration(::webrtc::PeerConnectionInterface::RTCConfigurationType type);
#endif

        MCNAPI RTCConfiguration(::webrtc::PeerConnectionInterface::RTCConfiguration const&);

        LL_PLATVAL_CA(MCAPI, MCNAPI) ~RTCConfiguration();

#if defined(LL_PLAT_A)
        MCNAPI bool operator!=(::webrtc::PeerConnectionInterface::RTCConfiguration const& o) const;
#endif

        MCNAPI ::webrtc::PeerConnectionInterface::RTCConfiguration&
        operator=(::webrtc::PeerConnectionInterface::RTCConfiguration const&);

        MCNAPI bool operator==(::webrtc::PeerConnectionInterface::RTCConfiguration const& o) const;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        explicit RTCConfiguration(::webrtc::PeerConnectionInterface::RTCConfigurationType type);
#endif
        // NOLINTEND

    public:
        // constructor thunks
        // NOLINTBEGIN
        MCNAPI void* $constructor();

#if defined(LL_PLAT_A)
        MCNAPI void* $constructor(::webrtc::PeerConnectionInterface::RTCConfigurationType type);
#endif

        MCNAPI void* $constructor(::webrtc::PeerConnectionInterface::RTCConfiguration const&);
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
        LL_PLATVAL_CA(MCAPI, MCNAPI) void $destructor();
        // NOLINTEND
    };

    struct RTCOfferAnswerOptions {
    public:
        // member variables
        // NOLINTBEGIN
        int  offer_to_receive_video;
        int  offer_to_receive_audio;
        bool voice_activity_detection;
        bool ice_restart;
        bool use_rtp_mux;
        bool raw_packetization_for_video;
        int  num_simulcast_layers;
        bool use_obsolete_sctp_sdp;
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
        RTCOfferAnswerOptions() = default;

        RTCOfferAnswerOptions(int, int, bool, bool, bool);
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::scoped_refptr<::webrtc::StreamCollectionInterface> local_streams() = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::StreamCollectionInterface> remote_streams() = 0;

    virtual bool AddStream(::webrtc::MediaStreamInterface* a1) = 0;

    virtual void RemoveStream(::webrtc::MediaStreamInterface* a1) = 0;

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::RtpSenderInterface>> AddTrack(
        ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> a1,
        ::std::vector<::std::string> const&                          a2
    ) = 0;

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::RtpSenderInterface>> AddTrack(
        ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> a1,
        ::std::vector<::std::string> const&                          a2,
        ::std::vector<::webrtc::RtpEncodingParameters> const&        a3
    ) = 0;

    virtual ::webrtc::RTCError RemoveTrackOrError(::webrtc::scoped_refptr<::webrtc::RtpSenderInterface> a1);

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::RtpTransceiverInterface>>
    AddTransceiver(::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> a1) = 0;

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::RtpTransceiverInterface>> AddTransceiver(
        ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> a1,
        ::webrtc::RtpTransceiverInit const&                          a2
    ) = 0;

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::RtpTransceiverInterface>>
    AddTransceiver(::webrtc::MediaType a1) = 0;

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::RtpTransceiverInterface>>
    AddTransceiver(::webrtc::MediaType a1, ::webrtc::RtpTransceiverInit const& a2) = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::RtpSenderInterface>
    CreateSender(::std::string const& a1, ::std::string const& a2) = 0;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::RtpSenderInterface>> GetSenders() const = 0;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::RtpReceiverInterface>> GetReceivers() const = 0;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::RtpTransceiverInterface>> GetTransceivers() const = 0;

    virtual bool GetStats(
        ::webrtc::StatsObserver*                            a1,
        ::webrtc::MediaStreamTrackInterface*                a2,
        ::webrtc::PeerConnectionInterface::StatsOutputLevel a3
    ) = 0;

    virtual void GetStats(::webrtc::RTCStatsCollectorCallback* a1) = 0;

    virtual void GetStats(
        ::webrtc::scoped_refptr<::webrtc::RtpSenderInterface>        a1,
        ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> a2
    ) = 0;

    virtual void GetStats(
        ::webrtc::scoped_refptr<::webrtc::RtpReceiverInterface>      a1,
        ::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> a2
    ) = 0;

    virtual void ClearStatsCache();

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::DataChannelInterface>>
    CreateDataChannelOrError(::std::string const& a1, ::webrtc::DataChannelInit const* a2);

    virtual ::webrtc::scoped_refptr<::webrtc::DataChannelInterface>
    CreateDataChannel(::std::string const& label, ::webrtc::DataChannelInit const* config);

    virtual ::webrtc::SessionDescriptionInterface const* local_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* remote_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* current_local_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* current_remote_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* pending_local_description() const = 0;

    virtual ::webrtc::SessionDescriptionInterface const* pending_remote_description() const = 0;

    virtual void RestartIce() = 0;

    virtual void CreateOffer(
        ::webrtc::CreateSessionDescriptionObserver*                     a1,
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& a2
    ) = 0;

    virtual void CreateAnswer(
        ::webrtc::CreateSessionDescriptionObserver*                     a1,
        ::webrtc::PeerConnectionInterface::RTCOfferAnswerOptions const& a2
    ) = 0;

    virtual void SetLocalDescription(
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>                a1,
        ::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface> a2
    );

    virtual void SetLocalDescription(::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface> a1);

    virtual void
    SetLocalDescription(::webrtc::SetSessionDescriptionObserver* a1, ::webrtc::SessionDescriptionInterface* a2) = 0;

    virtual void SetLocalDescription(::webrtc::SetSessionDescriptionObserver* a1);

    virtual void SetRemoteDescription(
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>                 a1,
        ::webrtc::scoped_refptr<::webrtc::SetRemoteDescriptionObserverInterface> a2
    ) = 0;

    virtual void
    SetRemoteDescription(::webrtc::SetSessionDescriptionObserver* a1, ::webrtc::SessionDescriptionInterface* a2);

    virtual bool ShouldFireNegotiationNeededEvent(uint a1) = 0;

    virtual ::webrtc::PeerConnectionInterface::RTCConfiguration GetConfiguration() = 0;

    virtual ::webrtc::RTCError SetConfiguration(::webrtc::PeerConnectionInterface::RTCConfiguration const& a1) = 0;

    virtual bool AddIceCandidate(::webrtc::IceCandidate const* a1) = 0;

    virtual void
    AddIceCandidate(::std::unique_ptr<::webrtc::IceCandidate> a1, ::std::function<void(::webrtc::RTCError)> a2);

    virtual bool RemoveIceCandidate(::webrtc::IceCandidate const* a1) = 0;

    virtual bool RemoveIceCandidates(::std::vector<::webrtc::Candidate> const& a1);

    virtual ::webrtc::RTCError SetBitrate(::webrtc::BitrateSettings const& a1) = 0;

    virtual void ReconfigureBandwidthEstimation(::webrtc::BandwidthEstimationSettings const& a1) = 0;

    virtual void SetAudioPlayout(bool a1) = 0;

    virtual void SetAudioRecording(bool a1) = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface>
    LookupDtlsTransportByMid(::std::string const& a1) = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::SctpTransportInterface> GetSctpTransport() const = 0;

    virtual ::webrtc::PeerConnectionInterface::SignalingState signaling_state() = 0;

    virtual ::webrtc::PeerConnectionInterface::IceConnectionState ice_connection_state() = 0;

    virtual ::webrtc::PeerConnectionInterface::IceConnectionState standardized_ice_connection_state() = 0;

    virtual ::webrtc::PeerConnectionInterface::PeerConnectionState peer_connection_state() = 0;

    virtual ::webrtc::PeerConnectionInterface::IceGatheringState ice_gathering_state() = 0;

    virtual ::std::optional<bool> can_trickle_ice_candidates() = 0;

    virtual void AddAdaptationResource(::webrtc::scoped_refptr<::webrtc::Resource> a1) = 0;

    virtual bool StartRtcEventLog(::std::unique_ptr<::webrtc::RtcEventLogOutput> a1, int64 a2) = 0;

    virtual bool StartRtcEventLog(::std::unique_ptr<::webrtc::RtcEventLogOutput> a1) = 0;

    virtual void StopRtcEventLog() = 0;

    virtual void SetDataChannelEventObserver(::std::unique_ptr<::webrtc::DataChannelEventObserverInterface> a1) = 0;

    virtual void Close() = 0;

    virtual ::webrtc::Thread* signaling_thread() const = 0;

    virtual ::webrtc::NetworkControllerInterface* GetNetworkController() = 0;

#if !defined(LL_PLAT_A)
    virtual ~PeerConnectionInterface() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~PeerConnectionInterface() /*override*/;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::std::string_view AsString(::webrtc::PeerConnectionInterface::SignalingState state);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::RTCError $RemoveTrackOrError(::webrtc::scoped_refptr<::webrtc::RtpSenderInterface> a1);

    MCNAPI void $ClearStatsCache();

    MCNAPI ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::DataChannelInterface>>
    $CreateDataChannelOrError(::std::string const& a1, ::webrtc::DataChannelInit const* a2);
#endif

    MCNAPI ::webrtc::scoped_refptr<::webrtc::DataChannelInterface>
    $CreateDataChannel(::std::string const& label, ::webrtc::DataChannelInit const* config);

#if defined(LL_PLAT_A)
    MCNAPI void $SetLocalDescription(
        ::std::unique_ptr<::webrtc::SessionDescriptionInterface>                a1,
        ::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface> a2
    );

    MCNAPI void $SetLocalDescription(::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface> a1);

    MCNAPI void $SetLocalDescription(::webrtc::SetSessionDescriptionObserver* a1);

    MCNAPI void
    $SetRemoteDescription(::webrtc::SetSessionDescriptionObserver* a1, ::webrtc::SessionDescriptionInterface* a2);

    MCNAPI void
    $AddIceCandidate(::std::unique_ptr<::webrtc::IceCandidate> a1, ::std::function<void(::webrtc::RTCError)> a2);

    MCNAPI bool $RemoveIceCandidates(::std::vector<::webrtc::Candidate> const& a1);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc

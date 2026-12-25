#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/EncodedImageCallback.h"
#include "mc/external/webrtc/RtpSequenceNumberMap.h"
#include "mc/external/webrtc/RtpVideoSenderInterface.h"
#include "mc/external/webrtc/StreamFeedbackObserver.h"
#include "mc/external/webrtc/VCMProtectionCallback.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DataRate; }
namespace webrtc { class DataSize; }
namespace webrtc { class EncodedImage; }
namespace webrtc { class Environment; }
namespace webrtc { class FecController; }
namespace webrtc { class FrameEncryptorInterface; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class Frequency; }
namespace webrtc { class RateLimiter; }
namespace webrtc { class RtpRtcpInterface; }
namespace webrtc { class RtpTransportControllerSendInterface; }
namespace webrtc { class TaskQueueBase; }
namespace webrtc { class Transport; }
namespace webrtc { class VideoBitrateAllocation; }
namespace webrtc { struct BitrateAllocationUpdate; }
namespace webrtc { struct CodecSpecificInfo; }
namespace webrtc { struct CryptoOptions; }
namespace webrtc { struct FecProtectionParams; }
namespace webrtc { struct RtpConfig; }
namespace webrtc { struct RtpPayloadState; }
namespace webrtc { struct RtpSenderObservers; }
namespace webrtc { struct RtpState; }
namespace webrtc { struct VideoLayersAllocation; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RtpVideoSender : public ::webrtc::RtpVideoSenderInterface,
                       public ::webrtc::VCMProtectionCallback,
                       public ::webrtc::StreamFeedbackObserver {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40> mUnkd7f574;
    ::ll::UntypedStorage<1, 1>  mUnkd26cd1;
    ::ll::UntypedStorage<1, 1>  mUnkcae22e;
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkb39f2e;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnkb39f2e;
#endif
    ::ll::UntypedStorage<8, 8>                       mUnk3817b7;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40>    mUnk208abf;
    ::ll::UntypedStorage<1, 1>                       mUnk922b4d;
    ::ll::UntypedStorage<8, 8>                       mUnk6cb0a3;
    ::ll::UntypedStorage<1, 1>                       mUnk80a0fd;
    ::ll::UntypedStorage<8, 24>                      mUnkce8a1b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(320, 296)> mUnk200e6c;
    ::ll::UntypedStorage<8, 8>                       mUnk697ffb;
    ::ll::UntypedStorage<8, 24>                      mUnk766f44;
    ::ll::UntypedStorage<8, 8>                       mUnk808d3a;
    ::ll::UntypedStorage<1, 1>                       mUnk2f9f84;
    ::ll::UntypedStorage<8, 24>                      mUnk63fe41;
    ::ll::UntypedStorage<8, 8>                       mUnk762d4c;
    ::ll::UntypedStorage<4, 4>                       mUnk56aa27;
    ::ll::UntypedStorage<4, 4>                       mUnk1b435b;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkd8406c;
    ::ll::UntypedStorage<8, 24>                      mUnk9c2bcc;
    ::ll::UntypedStorage<8, 8>                       mUnk780df4;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(16, 24)>   mUnk8771f9;
    ::ll::UntypedStorage<8, 8>                       mUnkcc6f4f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpVideoSender() /*override*/;

    virtual void SetSending(bool enabled) /*override*/;

    virtual bool IsActive() /*override*/;

    virtual void OnNetworkAvailability(bool network_available) /*override*/;

    virtual ::std::map<uint, ::webrtc::RtpState> GetRtpStates() const /*override*/;

    virtual ::std::map<uint, ::webrtc::RtpPayloadState> GetRtpPayloadStates() const /*override*/;

    virtual void DeliverRtcp(::webrtc::ArrayView<uchar const> packet) /*override*/;

    virtual int ProtectionRequest(
        ::webrtc::FecProtectionParams const* delta_params,
        ::webrtc::FecProtectionParams const* key_params,
        uint*                                sent_video_rate_bps,
        uint*                                sent_nack_rate_bps,
        uint*                                sent_fec_rate_bps
    ) /*override*/;

    virtual void SetRetransmissionMode(int retransmission_mode) /*override*/;

    virtual void SetFecAllowed(bool fec_allowed) /*override*/;

    virtual ::webrtc::EncodedImageCallback::Result OnEncodedImage(
        ::webrtc::EncodedImage const&      encoded_image,
        ::webrtc::CodecSpecificInfo const* codec_specific_info
    ) /*override*/;

    virtual void OnBitrateAllocationUpdated(::webrtc::VideoBitrateAllocation const& bitrate) /*override*/;

    virtual void OnVideoLayersAllocationUpdated(::webrtc::VideoLayersAllocation const& allocation) /*override*/;

    virtual void OnTransportOverheadChanged(uint64 transport_overhead_bytes_per_packet) /*override*/;

    virtual void OnBitrateUpdated(::webrtc::BitrateAllocationUpdate update, int framerate) /*override*/;

    virtual uint GetPayloadBitrateBps() const /*override*/;

    virtual uint GetProtectionBitrateBps() const /*override*/;

    virtual void SetEncodingData(uint64 width, uint64 height, uint64 num_temporal_layers) /*override*/;

    virtual void SetCsrcs(::webrtc::ArrayView<uint const> csrcs) /*override*/;

    virtual ::std::vector<::webrtc::RtpSequenceNumberMap::Info>
    GetSentRtpPacketInfos(uint ssrc, ::webrtc::ArrayView<ushort const> sequence_numbers) const /*override*/;

    virtual void OnPacketFeedbackVector(
        ::std::vector<::webrtc::StreamFeedbackObserver::StreamPacketInfo> packet_feedback_vector
    ) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpVideoSender(
        ::webrtc::Environment const&                                 env,
        ::webrtc::TaskQueueBase*                                     transport_queue,
        ::std::map<uint, ::webrtc::RtpState> const&                  suspended_ssrcs,
        ::std::map<uint, ::webrtc::RtpPayloadState> const&           states,
        ::webrtc::RtpConfig const&                                   rtp_config,
        int                                                          rtcp_report_interval_ms,
        ::webrtc::Transport*                                         send_transport,
        ::webrtc::RtpSenderObservers const&                          observers,
        ::webrtc::RtpTransportControllerSendInterface*               transport,
        ::webrtc::RateLimiter*                                       retransmission_limiter,
        ::std::unique_ptr<::webrtc::FecController>                   fec_controller,
        ::webrtc::FrameEncryptorInterface*                           frame_encryptor,
        ::webrtc::CryptoOptions const&                               crypto_options,
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer
    );

    MCNAPI ::webrtc::DataRate CalculateOverheadRate(
        ::webrtc::DataRate  data_rate,
        ::webrtc::DataSize  packet_size,
        ::webrtc::DataSize  overhead_per_packet,
        ::webrtc::Frequency framerate
    ) const;

    MCNAPI void ConfigureSsrcs(::std::map<uint, ::webrtc::RtpState> const& suspended_ssrcs);

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::DataRate GetPostEncodeOverhead() const;

    MCNAPI bool IsActiveLocked();

    MCNAPI bool NackEnabled() const;
#endif

    MCNAPI void SetActiveModulesLocked(bool sending);

    MCNAPI void SetModuleIsActive(bool sending, ::webrtc::RtpRtcpInterface& rtp_module);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpVideoSender(::webrtc::RtpVideoSender const&) = default;

    ::webrtc::RtpVideoSender& operator=(::webrtc::RtpVideoSender const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpVideoSender();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&                                 env,
        ::webrtc::TaskQueueBase*                                     transport_queue,
        ::std::map<uint, ::webrtc::RtpState> const&                  suspended_ssrcs,
        ::std::map<uint, ::webrtc::RtpPayloadState> const&           states,
        ::webrtc::RtpConfig const&                                   rtp_config,
        int                                                          rtcp_report_interval_ms,
        ::webrtc::Transport*                                         send_transport,
        ::webrtc::RtpSenderObservers const&                          observers,
        ::webrtc::RtpTransportControllerSendInterface*               transport,
        ::webrtc::RateLimiter*                                       retransmission_limiter,
        ::std::unique_ptr<::webrtc::FecController>                   fec_controller,
        ::webrtc::FrameEncryptorInterface*                           frame_encryptor,
        ::webrtc::CryptoOptions const&                               crypto_options,
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer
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
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SetSending(bool enabled);

    MCNAPI bool $IsActive();

    MCNAPI void $OnNetworkAvailability(bool network_available);

    MCNAPI ::std::map<uint, ::webrtc::RtpState> $GetRtpStates() const;

    MCNAPI ::std::map<uint, ::webrtc::RtpPayloadState> $GetRtpPayloadStates() const;

    MCNAPI void $DeliverRtcp(::webrtc::ArrayView<uchar const> packet);

    MCNAPI int $ProtectionRequest(
        ::webrtc::FecProtectionParams const* delta_params,
        ::webrtc::FecProtectionParams const* key_params,
        uint*                                sent_video_rate_bps,
        uint*                                sent_nack_rate_bps,
        uint*                                sent_fec_rate_bps
    );

    MCNAPI void $SetRetransmissionMode(int retransmission_mode);

    MCNAPI void $SetFecAllowed(bool fec_allowed);

    MCNAPI ::webrtc::EncodedImageCallback::Result $OnEncodedImage(
        ::webrtc::EncodedImage const&      encoded_image,
        ::webrtc::CodecSpecificInfo const* codec_specific_info
    );

    MCNAPI void $OnBitrateAllocationUpdated(::webrtc::VideoBitrateAllocation const& bitrate);

    MCNAPI void $OnVideoLayersAllocationUpdated(::webrtc::VideoLayersAllocation const& allocation);

    MCNAPI void $OnTransportOverheadChanged(uint64 transport_overhead_bytes_per_packet);

    MCNAPI void $OnBitrateUpdated(::webrtc::BitrateAllocationUpdate update, int framerate);

    MCNAPI uint $GetPayloadBitrateBps() const;

    MCNAPI uint $GetProtectionBitrateBps() const;

    MCNAPI void $SetEncodingData(uint64 width, uint64 height, uint64 num_temporal_layers);

    MCNAPI void $SetCsrcs(::webrtc::ArrayView<uint const> csrcs);

    MCNAPI ::std::vector<::webrtc::RtpSequenceNumberMap::Info>
    $GetSentRtpPacketInfos(uint ssrc, ::webrtc::ArrayView<ushort const> sequence_numbers) const;

    MCNAPI void
    $OnPacketFeedbackVector(::std::vector<::webrtc::StreamFeedbackObserver::StreamPacketInfo> packet_feedback_vector);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForEncodedImageCallback();
#endif

    MCNAPI static void** $vftableForFecControllerOverride();

    MCNAPI static void** $vftableForStreamFeedbackObserver();

    MCNAPI static void** $vftableForVCMProtectionCallback();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc

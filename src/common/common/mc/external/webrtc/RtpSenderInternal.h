#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/FrameTransformerHost.h"
#include "mc/external/webrtc/RefCountInterface.h"
#endif
#include "mc/external/webrtc/RtpSenderInterface.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class MediaSendChannelInterface; }
namespace webrtc { class RTCError; }
namespace webrtc { struct Codec; }
namespace webrtc { struct RtpEncodingParameters; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RtpSenderInternal : public ::webrtc::RtpSenderInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SetMediaChannel(::webrtc::MediaSendChannelInterface* media_channel) = 0;

    virtual void SetSsrc(uint ssrc) = 0;

    virtual void set_stream_ids(::std::vector<::std::string> const& stream_ids) = 0;

    virtual void set_init_send_encodings(::std::vector<::webrtc::RtpEncodingParameters> const& init_send_encodings) = 0;

    virtual void set_transport(::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport) = 0;

    virtual void Stop() = 0;

    virtual ::webrtc::RtpParameters GetParametersInternal() const = 0;

    virtual void SetParametersInternal(
        ::webrtc::RtpParameters const&                    parameters,
        ::absl::AnyInvocable<void(::webrtc::RTCError) &&> callback,
        bool                                              blocking
    ) = 0;

    virtual ::webrtc::RtpParameters GetParametersInternalWithAllLayers() const = 0;

    virtual ::webrtc::RTCError SetParametersInternalWithAllLayers(::webrtc::RtpParameters const& parameters) = 0;

    virtual ::webrtc::RTCError CheckCodecParameters(::webrtc::RtpParameters const& parameters) = 0;

    virtual int AttachmentId() const = 0;

    virtual ::webrtc::RTCError DisableEncodingLayers(::std::vector<::std::string> const& rids) = 0;

    virtual void SetTransceiverAsStopped() = 0;

    virtual void SetSendCodecs(::std::vector<::webrtc::Codec> send_codecs) = 0;

    virtual ::std::vector<::webrtc::Codec> GetSendCodecs() const = 0;

    virtual void NotifyFirstPacketSent() = 0;

#if !defined(LL_PLAT_A)
    virtual ~RtpSenderInternal() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

} // namespace webrtc

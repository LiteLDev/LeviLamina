#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/FrameTransformerHost.h"
#endif
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RefCountInterface.h"
#include "mc/external/webrtc/VideoEncoderFactory.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class DtmfSenderInterface; }
namespace webrtc { class FrameEncryptorInterface; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class RTCError; }
namespace webrtc { class RtpSenderObserverInterface; }
namespace webrtc { struct RtpEncodingParameters; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

#if !defined(LL_PLAT_A)
class RtpSenderInterface : public ::webrtc::RefCountInterface,
                           public ::webrtc::FrameTransformerHost
#else
class RtpSenderInterface : public ::webrtc::RefCountInterface,
                           public ::ll::UntypedStorage<8, 8>
#endif
{
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool SetTrack(::webrtc::MediaStreamTrackInterface* a1) = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> track() const = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport() const = 0;

    virtual uint ssrc() const = 0;

    virtual ::webrtc::MediaType media_type() const = 0;

    virtual ::std::string id() const = 0;

    virtual ::std::vector<::std::string> stream_ids() const = 0;

    virtual void SetStreams(::std::vector<::std::string> const& a1) = 0;

    virtual ::std::vector<::webrtc::RtpEncodingParameters> init_send_encodings() const = 0;

    virtual ::webrtc::RtpParameters GetParameters() const = 0;

    virtual ::webrtc::RTCError SetParameters(::webrtc::RtpParameters const& a1) = 0;

    virtual void
    SetParametersAsync(::webrtc::RtpParameters const& a1, ::absl::AnyInvocable<void(::webrtc::RTCError) &&> a2);

    virtual void SetObserver(::webrtc::RtpSenderObserverInterface* a1);

    virtual ::webrtc::scoped_refptr<::webrtc::DtmfSenderInterface> GetDtmfSender() const = 0;

    virtual void SetFrameEncryptor(::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> a1) = 0;

    virtual ::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> GetFrameEncryptor() const = 0;

    virtual void SetEncoderToPacketizerFrameTransformer(
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer
    );

    virtual void SetEncoderSelector(::std::unique_ptr<::webrtc::VideoEncoderFactory::EncoderSelectorInterface> a1) = 0;

    virtual void SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> a1) /*override*/;

#if !defined(LL_PLAT_A)
    virtual ~RtpSenderInterface() /*override*/ = default;
#endif

#if defined(LL_PLAT_A)
    virtual ~RtpSenderInterface() /*override*/;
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
#if defined(LL_PLAT_A)
    MCNAPI void
    $SetParametersAsync(::webrtc::RtpParameters const& a1, ::absl::AnyInvocable<void(::webrtc::RTCError) &&> a2);

    MCNAPI void $SetObserver(::webrtc::RtpSenderObserverInterface* a1);
#endif

    MCNAPI void $SetEncoderToPacketizerFrameTransformer(
        ::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer
    );

#if defined(LL_PLAT_A)
    MCNAPI void $SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> a1);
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

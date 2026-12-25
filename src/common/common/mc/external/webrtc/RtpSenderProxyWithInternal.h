#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/RtpSenderInterface.h"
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
namespace webrtc { class RtpSenderInternal; }
namespace webrtc { class RtpSenderObserverInterface; }
namespace webrtc { class Thread; }
namespace webrtc { struct RtpEncodingParameters; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

template <typename T0>
class RtpSenderProxyWithInternal {};

template <>
class RtpSenderProxyWithInternal<::webrtc::RtpSenderInternal> : public ::webrtc::RtpSenderInterface {
public:
    // RtpSenderProxyWithInternal<webrtc::RtpSenderInternal> inner types define
#if !defined(LL_PLAT_A)
    using C = ::webrtc::RtpSenderInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnke05826;
    ::ll::UntypedStorage<8, 8> mUnkc1c857;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~RtpSenderProxyWithInternal() /*override*/;

    virtual bool SetTrack(::webrtc::MediaStreamTrackInterface* a1) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> track() const /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport() const /*override*/;

    virtual uint ssrc() const /*override*/;

    virtual ::webrtc::MediaType media_type() const /*override*/;

    virtual ::std::string id() const /*override*/;

    virtual ::std::vector<::std::string> stream_ids() const /*override*/;

    virtual ::std::vector<::webrtc::RtpEncodingParameters> init_send_encodings() const /*override*/;

    virtual ::webrtc::RtpParameters GetParameters() const /*override*/;

    virtual ::webrtc::RTCError SetParameters(::webrtc::RtpParameters const& a1) /*override*/;

    virtual void SetParametersAsync(
        ::webrtc::RtpParameters const&                    a1,
        ::absl::AnyInvocable<void(::webrtc::RTCError) &&> a2
    ) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::DtmfSenderInterface> GetDtmfSender() const /*override*/;

    virtual void SetFrameEncryptor(::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> a1) /*override*/;

    virtual void SetObserver(::webrtc::RtpSenderObserverInterface* a1) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> GetFrameEncryptor() const /*override*/;

    virtual void SetStreams(::std::vector<::std::string> const& a1) /*override*/;

    virtual void SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> a1) /*override*/;

    virtual void
    SetEncoderSelector(::std::unique_ptr<::webrtc::VideoEncoderFactory::EncoderSelectorInterface> a1) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void DestroyInternal();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    RtpSenderProxyWithInternal(::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpSenderProxyWithInternal& operator=(RtpSenderProxyWithInternal const&);
    RtpSenderProxyWithInternal();
    RtpSenderProxyWithInternal(RtpSenderProxyWithInternal const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::RtpSenderProxyWithInternal<::webrtc::RtpSenderInternal>>
    Create(::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI bool $SetTrack(::webrtc::MediaStreamTrackInterface* a1);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> $track() const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> $dtls_transport() const;

    MCNAPI uint $ssrc() const;

    MCNAPI ::webrtc::MediaType $media_type() const;

    MCNAPI ::std::string $id() const;

    MCNAPI ::std::vector<::std::string> $stream_ids() const;

    MCNAPI ::std::vector<::webrtc::RtpEncodingParameters> $init_send_encodings() const;

    MCNAPI ::webrtc::RtpParameters $GetParameters() const;

    MCNAPI ::webrtc::RTCError $SetParameters(::webrtc::RtpParameters const& a1);

    MCNAPI void
    $SetParametersAsync(::webrtc::RtpParameters const& a1, ::absl::AnyInvocable<void(::webrtc::RTCError) &&> a2);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::DtmfSenderInterface> $GetDtmfSender() const;

    MCNAPI void $SetFrameEncryptor(::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> a1);

    MCNAPI void $SetObserver(::webrtc::RtpSenderObserverInterface* a1);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> $GetFrameEncryptor() const;

    MCNAPI void $SetStreams(::std::vector<::std::string> const& a1);

    MCNAPI void $SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> a1);

    MCNAPI void $SetEncoderSelector(::std::unique_ptr<::webrtc::VideoEncoderFactory::EncoderSelectorInterface> a1);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForFrameTransformerHost();

    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc

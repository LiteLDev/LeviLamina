#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/FrameTransformerHost.h"
#endif
#include "mc/external/webrtc/ObserverInterface.h"
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/RefCountInterface.h"
#endif
#include "mc/external/webrtc/RtpSenderInterface.h"
#include "mc/external/webrtc/RtpSenderInternal.h"
#include "mc/external/webrtc/VideoEncoderFactory.h"

// auto generated forward declare list
// clang-format off
namespace absl { template <typename T0> class AnyInvocable; }
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class Environment; }
namespace webrtc { class FrameEncryptorInterface; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class MediaSendChannelInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class RTCError; }
namespace webrtc { class RtpSenderObserverInterface; }
namespace webrtc { class Thread; }
namespace webrtc { struct Codec; }
namespace webrtc { struct RtpEncodingParameters; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class RtpSenderBase : public ::webrtc::RtpSenderInternal, public ::webrtc::ObserverInterface {
public:
    // RtpSenderBase inner types declare
    // clang-format off
    class SetStreamsObserver;
    // clang-format on

    // RtpSenderBase inner types define
    class SetStreamsObserver {
    public:
        // virtual functions
        // NOLINTBEGIN
        virtual ~SetStreamsObserver() = default;

        virtual void OnSetStreams() = 0;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 40>                      mUnk4a83fa;
    ::ll::UntypedStorage<8, 8>                       mUnk5af43d;
    ::ll::UntypedStorage<8, 8>                       mUnk4b51ee;
    ::ll::UntypedStorage<4, 4>                       mUnkbc0959;
    ::ll::UntypedStorage<1, 1>                       mUnk3a48da;
    ::ll::UntypedStorage<1, 1>                       mUnk6b9467;
    ::ll::UntypedStorage<4, 4>                       mUnkd6beaa;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)>   mUnkcdcc58;
    ::ll::UntypedStorage<8, 24>                      mUnkbc758f;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(192, 168)> mUnk27eb55;
    ::ll::UntypedStorage<8, 24>                      mUnk8b824a;
    ::ll::UntypedStorage<8, 8>                       mUnk68f4c5;
    ::ll::UntypedStorage<8, 8>                       mUnk804b36;
    ::ll::UntypedStorage<8, 8>                       mUnkffba3e;
    ::ll::UntypedStorage<8, 8>                       mUnk6bc130;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(40, 32)>   mUnk91fff3;
    ::ll::UntypedStorage<8, 24>                      mUnkd87d22;
    ::ll::UntypedStorage<8, 8>                       mUnk7cb588;
    ::ll::UntypedStorage<8, 8>                       mUnkeeed55;
    ::ll::UntypedStorage<1, 1>                       mUnk36b929;
    ::ll::UntypedStorage<8, 8>                       mUnk454273;
    ::ll::UntypedStorage<8, 8>                       mUnk3e508c;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SetMediaChannel(::webrtc::MediaSendChannelInterface* media_channel) /*override*/;

    virtual bool SetTrack(::webrtc::MediaStreamTrackInterface* track) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> track() const /*override*/;

    virtual ::webrtc::RtpParameters GetParameters() const /*override*/;

    virtual ::webrtc::RTCError SetParameters(::webrtc::RtpParameters const& parameters) /*override*/;

    virtual void SetParametersAsync(
        ::webrtc::RtpParameters const&                    parameters,
        ::absl::AnyInvocable<void(::webrtc::RTCError) &&> callback
    ) /*override*/;

    virtual ::webrtc::RtpParameters GetParametersInternal() const /*override*/;

    virtual void SetParametersInternal(
        ::webrtc::RtpParameters const&                    parameters,
        ::absl::AnyInvocable<void(::webrtc::RTCError) &&> callback,
        bool                                              blocking
    ) /*override*/;

    virtual ::webrtc::RTCError CheckCodecParameters(::webrtc::RtpParameters const& parameters) /*override*/;

    virtual ::webrtc::RtpParameters GetParametersInternalWithAllLayers() const /*override*/;

    virtual ::webrtc::RTCError
    SetParametersInternalWithAllLayers(::webrtc::RtpParameters const& parameters) /*override*/;

    virtual void SetSsrc(uint ssrc) /*override*/;

    virtual uint ssrc() const /*override*/;

    virtual ::std::vector<::std::string> stream_ids() const /*override*/;

    virtual void set_stream_ids(::std::vector<::std::string> const& stream_ids) /*override*/;

    virtual void SetStreams(::std::vector<::std::string> const& stream_ids) /*override*/;

    virtual ::std::string id() const /*override*/;

    virtual void
    set_init_send_encodings(::std::vector<::webrtc::RtpEncodingParameters> const& init_send_encodings) /*override*/;

    virtual ::std::vector<::webrtc::RtpEncodingParameters> init_send_encodings() const /*override*/;

    virtual void set_transport(::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport() const /*override*/;

    virtual void
    SetFrameEncryptor(::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> frame_encryptor) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> GetFrameEncryptor() const /*override*/;

    virtual void Stop() /*override*/;

    virtual int AttachmentId() const /*override*/;

    virtual ::webrtc::RTCError DisableEncodingLayers(::std::vector<::std::string> const& rids) /*override*/;

    virtual void
    SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer) /*override*/;

    virtual void SetEncoderSelector(
        ::std::unique_ptr<::webrtc::VideoEncoderFactory::EncoderSelectorInterface> encoder_selector
    ) /*override*/;

    virtual void SetTransceiverAsStopped() /*override*/;

    virtual void SetSendCodecs(::std::vector<::webrtc::Codec> send_codecs) /*override*/;

    virtual ::std::vector<::webrtc::Codec> GetSendCodecs() const /*override*/;

    virtual void NotifyFirstPacketSent() /*override*/;

    virtual void SetObserver(::webrtc::RtpSenderObserverInterface* observer) /*override*/;

    virtual ::std::string track_kind() const = 0;

    virtual void SetSend() = 0;

    virtual void ClearSend() = 0;

    virtual void AttachTrack();

    virtual void DetachTrack();

    virtual void AddTrackToStats();

    virtual void RemoveTrackFromStats();

    virtual ::webrtc::RTCError GenerateKeyFrame(::std::vector<::std::string> const& rids) = 0;

    virtual ~RtpSenderBase() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RtpSenderBase(
        ::webrtc::Environment const&                 env,
        ::webrtc::Thread*                            worker_thread,
        ::std::string const&                         id,
        ::webrtc::RtpSenderBase::SetStreamsObserver* set_streams_observer
    );

    MCNAPI ::webrtc::RTCError CheckSetParameters(::webrtc::RtpParameters const& parameters);

    MCNAPI void SetEncoderSelectorOnChannel();
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RtpSenderBase& operator=(RtpSenderBase const&);
    RtpSenderBase();
    RtpSenderBase(RtpSenderBase const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Environment const&                 env,
        ::webrtc::Thread*                            worker_thread,
        ::std::string const&                         id,
        ::webrtc::RtpSenderBase::SetStreamsObserver* set_streams_observer
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SetMediaChannel(::webrtc::MediaSendChannelInterface* media_channel);

    MCNAPI bool $SetTrack(::webrtc::MediaStreamTrackInterface* track);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> $track() const;

    MCNAPI ::webrtc::RtpParameters $GetParameters() const;

    MCNAPI ::webrtc::RTCError $SetParameters(::webrtc::RtpParameters const& parameters);

    MCNAPI void $SetParametersAsync(
        ::webrtc::RtpParameters const&                    parameters,
        ::absl::AnyInvocable<void(::webrtc::RTCError) &&> callback
    );

    MCNAPI ::webrtc::RtpParameters $GetParametersInternal() const;

    MCNAPI void $SetParametersInternal(
        ::webrtc::RtpParameters const&                    parameters,
        ::absl::AnyInvocable<void(::webrtc::RTCError) &&> callback,
        bool                                              blocking
    );

    MCNAPI ::webrtc::RTCError $CheckCodecParameters(::webrtc::RtpParameters const& parameters);

    MCNAPI ::webrtc::RtpParameters $GetParametersInternalWithAllLayers() const;

    MCNAPI ::webrtc::RTCError $SetParametersInternalWithAllLayers(::webrtc::RtpParameters const& parameters);

    MCNAPI void $SetSsrc(uint ssrc);

    MCNAPI uint $ssrc() const;

    MCNAPI ::std::vector<::std::string> $stream_ids() const;

    MCNAPI void $set_stream_ids(::std::vector<::std::string> const& stream_ids);

    MCNAPI void $SetStreams(::std::vector<::std::string> const& stream_ids);

    MCNAPI ::std::string $id() const;

    MCNAPI void $set_init_send_encodings(::std::vector<::webrtc::RtpEncodingParameters> const& init_send_encodings);

    MCNAPI ::std::vector<::webrtc::RtpEncodingParameters> $init_send_encodings() const;

    MCNAPI void $set_transport(::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> $dtls_transport() const;

    MCNAPI void $SetFrameEncryptor(::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> frame_encryptor);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> $GetFrameEncryptor() const;

    MCNAPI void $Stop();

    MCNAPI int $AttachmentId() const;

    MCNAPI ::webrtc::RTCError $DisableEncodingLayers(::std::vector<::std::string> const& rids);

    MCNAPI void $SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer);

    MCNAPI void
    $SetEncoderSelector(::std::unique_ptr<::webrtc::VideoEncoderFactory::EncoderSelectorInterface> encoder_selector);

    MCNAPI void $SetTransceiverAsStopped();

    MCNAPI void $SetSendCodecs(::std::vector<::webrtc::Codec> send_codecs);

    MCNAPI ::std::vector<::webrtc::Codec> $GetSendCodecs() const;

    MCNAPI void $NotifyFirstPacketSent();

    MCNAPI void $SetObserver(::webrtc::RtpSenderObserverInterface* observer);

    MCNAPI void $AttachTrack();

    MCNAPI void $DetachTrack();

    MCNAPI void $AddTrackToStats();

    MCNAPI void $RemoveTrackFromStats();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForFrameTransformerHost();

    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForObserverInterface();
#endif
    // NOLINTEND
};

} // namespace webrtc

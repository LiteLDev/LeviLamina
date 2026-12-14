#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/AudioSourceInterface.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/MediaSourceInterface.h"
#endif
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/ObserverInterface.h"
#include "mc/external/webrtc/RtpReceiverInternal.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class FrameDecryptorInterface; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class MediaReceiveChannelInterface; }
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class RtpReceiverObserverInterface; }
namespace webrtc { class RtpSource; }
namespace webrtc { class Thread; }
namespace webrtc { class VoiceMediaReceiveChannelInterface; }
namespace webrtc { struct RtpParameters; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class AudioRtpReceiver : public ::webrtc::ObserverInterface,
                         public ::webrtc::AudioSourceInterface::AudioObserver,
                         public ::webrtc::RtpReceiverInternal {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkd9415d;
#endif
#if defined(LL_PLAT_A)
    LL_NO_UNIQUE_ADDRESS struct {
    } mUnkd9415d;
#endif
    ::ll::UntypedStorage<8, 8>                     mUnkc3e624;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(32, 24)> mUnk3decc0;
    ::ll::UntypedStorage<8, 8>                     mUnk7e5166;
    ::ll::UntypedStorage<8, 8>                     mUnkf62f60;
    ::ll::UntypedStorage<8, 8>                     mUnk9791ec;
    ::ll::UntypedStorage<4, 8>                     mUnke401e4;
    ::ll::UntypedStorage<8, 24>                    mUnkad8963;
    ::ll::UntypedStorage<1, 1>                     mUnk5c7f82;
    ::ll::UntypedStorage<8, 8>                     mUnkee3fcb;
    ::ll::UntypedStorage<8, 8>                     mUnk5ef471;
    ::ll::UntypedStorage<1, 1>                     mUnk6a1869;
    ::ll::UntypedStorage<4, 4>                     mUnk246137;
    ::ll::UntypedStorage<8, 8>                     mUnk2c1dea;
    ::ll::UntypedStorage<8, 8>                     mUnk2ab13c;
    ::ll::UntypedStorage<8, LL_PLATVAL_CA(24, 16)> mUnkc85d1c;
    ::ll::UntypedStorage<8, 8>                     mUnk60ca2a;
    ::ll::UntypedStorage<8, 8>                     mUnk34b90f;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~AudioRtpReceiver() /*override*/;

    virtual void OnChanged() /*override*/;

    virtual void OnSetVolume(double volume) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> track() const /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport() const /*override*/;

    virtual ::std::vector<::std::string> stream_ids() const /*override*/;

    virtual ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> streams() const /*override*/;

    virtual ::webrtc::MediaType media_type() const /*override*/;

    virtual ::std::string id() const /*override*/;

    virtual ::webrtc::RtpParameters GetParameters() const /*override*/;

    virtual void
    SetFrameDecryptor(::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> frame_decryptor) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> GetFrameDecryptor() const /*override*/;

    virtual void Stop() /*override*/;

    virtual void SetupMediaChannel(uint ssrc) /*override*/;

    virtual void SetupUnsignaledMediaChannel() /*override*/;

    virtual ::std::optional<uint> ssrc() const /*override*/;

    virtual void NotifyFirstPacketReceived() /*override*/;

    virtual void set_stream_ids(::std::vector<::std::string> stream_ids) /*override*/;

    virtual void set_transport(::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport) /*override*/;

    virtual void
    SetStreams(::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> const& streams) /*override*/;

    virtual void SetObserver(::webrtc::RtpReceiverObserverInterface* observer) /*override*/;

    virtual void SetJitterBufferMinimumDelay(::std::optional<double> delay_seconds) /*override*/;

    virtual void SetMediaChannel(::webrtc::MediaReceiveChannelInterface* media_channel) /*override*/;

    virtual ::std::vector<::webrtc::RtpSource> GetSources() const /*override*/;

    virtual int AttachmentId() const /*override*/;

    virtual void
    SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI AudioRtpReceiver(
        ::webrtc::Thread*                                                             worker_thread,
        ::std::string const&                                                          receiver_id,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> const& streams,
        bool                                                                          is_unified_plan,
        ::webrtc::VoiceMediaReceiveChannelInterface*                                  voice_channel
    );

    MCNAPI AudioRtpReceiver(
        ::webrtc::Thread*                            worker_thread,
        ::std::string                                receiver_id,
        ::std::vector<::std::string>                 stream_ids,
        bool                                         is_unified_plan,
        ::webrtc::VoiceMediaReceiveChannelInterface* voice_channel
    );

    MCNAPI void Reconfigure(bool track_enabled);

    MCNAPI void RestartMediaChannel(::std::optional<uint> ssrc);

#if defined(LL_PLAT_A)
    MCNAPI void RestartMediaChannel_w(
        ::std::optional<uint>                       ssrc,
        bool                                        track_enabled,
        ::webrtc::MediaSourceInterface::SourceState state
    );
#endif

    MCNAPI void SetOutputVolume_w(double volume);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    AudioRtpReceiver& operator=(AudioRtpReceiver const&);
    AudioRtpReceiver();
    AudioRtpReceiver(AudioRtpReceiver const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::Thread*                                                             worker_thread,
        ::std::string const&                                                          receiver_id,
        ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> const& streams,
        bool                                                                          is_unified_plan,
        ::webrtc::VoiceMediaReceiveChannelInterface*                                  voice_channel
    );

    MCNAPI void* $constructor(
        ::webrtc::Thread*                            worker_thread,
        ::std::string                                receiver_id,
        ::std::vector<::std::string>                 stream_ids,
        bool                                         is_unified_plan,
        ::webrtc::VoiceMediaReceiveChannelInterface* voice_channel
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
    MCNAPI void $OnChanged();

    MCNAPI void $OnSetVolume(double volume);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> $track() const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> $dtls_transport() const;

    MCNAPI ::std::vector<::std::string> $stream_ids() const;

    MCNAPI ::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> $streams() const;

    MCNAPI ::webrtc::MediaType $media_type() const;

    MCNAPI ::std::string $id() const;

    MCNAPI ::webrtc::RtpParameters $GetParameters() const;

    MCNAPI void $SetFrameDecryptor(::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> frame_decryptor);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> $GetFrameDecryptor() const;

    MCNAPI void $Stop();

    MCNAPI void $SetupMediaChannel(uint ssrc);

    MCNAPI void $SetupUnsignaledMediaChannel();

    MCNAPI ::std::optional<uint> $ssrc() const;

    MCNAPI void $NotifyFirstPacketReceived();

    MCNAPI void $set_stream_ids(::std::vector<::std::string> stream_ids);

    MCNAPI void $set_transport(::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> dtls_transport);

    MCNAPI void $SetStreams(::std::vector<::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>> const& streams);

    MCNAPI void $SetObserver(::webrtc::RtpReceiverObserverInterface* observer);

    MCNAPI void $SetJitterBufferMinimumDelay(::std::optional<double> delay_seconds);

    MCNAPI void $SetMediaChannel(::webrtc::MediaReceiveChannelInterface* media_channel);

    MCNAPI ::std::vector<::webrtc::RtpSource> $GetSources() const;

    MCNAPI int $AttachmentId() const;

    MCNAPI void $SetFrameTransformer(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> frame_transformer);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForAudioObserver();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForFrameTransformerHost();

    MCNAPI static void** $vftableForObserverInterface();

    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForRtpReceiverInternal();
#endif
    // NOLINTEND
};

} // namespace webrtc

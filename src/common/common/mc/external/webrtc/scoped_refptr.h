#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if !defined(LL_PLAT_A)
#include "mc/external/webrtc/AsyncAudioProcessing.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class AudioProcessing; }
#endif
namespace webrtc { class AudioSourceInterface; }
namespace webrtc { class AudioState; }
namespace webrtc { class AudioTrack; }
namespace webrtc { class AudioTrackInterface; }
namespace webrtc { class ConnectionContext; }
namespace webrtc { class CreateSessionDescriptionObserver; }
namespace webrtc { class DataChannelInterface; }
namespace webrtc { class DtlsTransport; }
namespace webrtc { class DtlsTransportInterface; }
namespace webrtc { class DtmfSender; }
namespace webrtc { class DtmfSenderInterface; }
namespace webrtc { class EncodedImageBufferInterface; }
namespace webrtc { class FrameDecryptorInterface; }
namespace webrtc { class FrameEncryptorInterface; }
namespace webrtc { class FrameTransformerInterface; }
namespace webrtc { class IceTransportInterface; }
namespace webrtc { class IceTransportWithPointer; }
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class MediaStreamTrackInterface; }
namespace webrtc { class OperationsChain; }
namespace webrtc { class PeerConnectionInterface; }
namespace webrtc { class PendingTaskSafetyFlag; }
namespace webrtc { class RTCCertificate; }
namespace webrtc { class RTCStatsCollector; }
namespace webrtc { class RTCStatsCollectorCallback; }
namespace webrtc { class RTCStatsReport; }
namespace webrtc { class RTPSenderVideoFrameTransformerDelegate; }
namespace webrtc { class RemoteAudioSource; }
namespace webrtc { class RtpReceiverInternal; }
namespace webrtc { class RtpSenderInternal; }
namespace webrtc { class RtpTransceiver; }
namespace webrtc { class SctpDataChannel; }
namespace webrtc { class SctpTransport; }
namespace webrtc { class SetLocalDescriptionObserverInterface; }
namespace webrtc { class SetRemoteDescriptionObserverInterface; }
namespace webrtc { class SetSessionDescriptionObserver; }
namespace webrtc { class StreamCollection; }
namespace webrtc { class VideoFrameBuffer; }
namespace webrtc { class VideoRtpTrackSource; }
namespace webrtc { class VideoTrack; }
namespace webrtc { class VideoTrackInterface; }
namespace webrtc { class VideoTrackSourceInterface; }
namespace webrtc { template <typename T0, bool T1> class BufferT; }
namespace webrtc { template <typename T0> class AudioTrackProxyWithInternal; }
namespace webrtc { template <typename T0> class FinalRefCountedObject; }
namespace webrtc { template <typename T0> class RtpReceiverProxyWithInternal; }
namespace webrtc { template <typename T0> class RtpSenderProxyWithInternal; }
namespace webrtc { template <typename T0> class RtpTransceiverProxyWithInternal; }
namespace webrtc { template <typename T0> class VideoTrackProxyWithInternal; }
namespace webrtc { template <typename T0> class VideoTrackSourceProxyWithInternal; }
// clang-format on

namespace webrtc {

template <typename T0>
class scoped_refptr : public ::ll::IndirectReturn<scoped_refptr<T0>> {
public:
    // scoped_refptr inner types define
#if !defined(LL_PLAT_A)
    using element_type = T0;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(T0*);

    scoped_refptr(::webrtc::scoped_refptr<T0> const&);

    scoped_refptr(::webrtc::scoped_refptr<T0>&&);

    explicit scoped_refptr(::std::nullptr_t);

    ~scoped_refptr() = default;
    // NOLINTEND
};

#if !defined(LL_PLAT_A)
template <>
class scoped_refptr<::webrtc::AsyncAudioProcessing::Factory>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::AsyncAudioProcessing::Factory>> {
public:
    // scoped_refptr<webrtc::AsyncAudioProcessing::Factory> inner types define
    using element_type = ::webrtc::AsyncAudioProcessing::Factory;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::AsyncAudioProcessing::Factory*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AsyncAudioProcessing::Factory> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AsyncAudioProcessing::Factory>&&);

    explicit scoped_refptr(::std::nullptr_t);

    ~scoped_refptr() = default;
    // NOLINTEND
};
#endif

#if !defined(LL_PLAT_A)
template <>
class scoped_refptr<::webrtc::AudioProcessing> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::AudioProcessing>> {
public:
    // scoped_refptr<webrtc::AudioProcessing> inner types define
    using element_type = ::webrtc::AudioProcessing;

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::AudioProcessing*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioProcessing> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioProcessing>&&);

    explicit scoped_refptr(::std::nullptr_t);

    ~scoped_refptr() = default;
    // NOLINTEND
};
#endif

template <>
class scoped_refptr<::webrtc::AudioSourceInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::AudioSourceInterface>> {
public:
    // scoped_refptr<webrtc::AudioSourceInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::AudioSourceInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::AudioSourceInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioSourceInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioSourceInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::AudioState> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::AudioState>> {
public:
    // scoped_refptr<webrtc::AudioState> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::AudioState;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::AudioState*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioState> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioState>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::AudioTrack> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::AudioTrack>> {
public:
    // scoped_refptr<webrtc::AudioTrack> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::AudioTrack;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::AudioTrack*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioTrack> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioTrack>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::AudioTrackInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::AudioTrackInterface>> {
public:
    // scoped_refptr<webrtc::AudioTrackInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::AudioTrackInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();

    MCNAPI ::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>& operator=(::webrtc::AudioTrackInterface*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::AudioTrackInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioTrackInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::AudioTrackProxyWithInternal<::webrtc::AudioTrack>>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::AudioTrackProxyWithInternal<::webrtc::AudioTrack>>> {
public:
    // scoped_refptr<webrtc::AudioTrackProxyWithInternal<webrtc::AudioTrack>> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::AudioTrackProxyWithInternal<::webrtc::AudioTrack>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::AudioTrackProxyWithInternal<::webrtc::AudioTrack>*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioTrackProxyWithInternal<::webrtc::AudioTrack>> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::AudioTrackProxyWithInternal<::webrtc::AudioTrack>>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::ConnectionContext>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::ConnectionContext>> {
public:
    // scoped_refptr<webrtc::ConnectionContext> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::ConnectionContext;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~scoped_refptr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::ConnectionContext*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::ConnectionContext> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::ConnectionContext>&&);

    explicit scoped_refptr(::std::nullptr_t);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class scoped_refptr<::webrtc::CreateSessionDescriptionObserver>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::CreateSessionDescriptionObserver>> {
public:
    // scoped_refptr<webrtc::CreateSessionDescriptionObserver> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::CreateSessionDescriptionObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::CreateSessionDescriptionObserver*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::CreateSessionDescriptionObserver> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::CreateSessionDescriptionObserver>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::DataChannelInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::DataChannelInterface>> {
public:
    // scoped_refptr<webrtc::DataChannelInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::DataChannelInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::DataChannelInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DataChannelInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DataChannelInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::DtlsTransport> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::DtlsTransport>> {
public:
    // scoped_refptr<webrtc::DtlsTransport> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::DtlsTransport;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::DtlsTransport*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DtlsTransport> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DtlsTransport>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::DtlsTransportInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::DtlsTransportInterface>> {
public:
    // scoped_refptr<webrtc::DtlsTransportInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::DtlsTransportInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::DtlsTransportInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DtlsTransportInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::DtmfSender> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::DtmfSender>> {
public:
    // scoped_refptr<webrtc::DtmfSender> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::DtmfSender;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::DtmfSender*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DtmfSender> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DtmfSender>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::DtmfSenderInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::DtmfSenderInterface>> {
public:
    // scoped_refptr<webrtc::DtmfSenderInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::DtmfSenderInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::DtmfSenderInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DtmfSenderInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::DtmfSenderInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::EncodedImageBufferInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::EncodedImageBufferInterface>> {
public:
    // scoped_refptr<webrtc::EncodedImageBufferInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::EncodedImageBufferInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::EncodedImageBufferInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::EncodedImageBufferInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::EncodedImageBufferInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>>> {
public:
    // scoped_refptr<webrtc::FinalRefCountedObject<webrtc::BufferT<uint8_t, 0>>> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();

    MCNAPI ::webrtc::scoped_refptr<::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>>&
    operator=(::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::FinalRefCountedObject<::webrtc::BufferT<uchar, 0>>>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::FrameDecryptorInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::FrameDecryptorInterface>> {
public:
    // scoped_refptr<webrtc::FrameDecryptorInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::FrameDecryptorInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::FrameDecryptorInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::FrameDecryptorInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::FrameEncryptorInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::FrameEncryptorInterface>> {
public:
    // scoped_refptr<webrtc::FrameEncryptorInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::FrameEncryptorInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::FrameEncryptorInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::FrameEncryptorInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::FrameTransformerInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::FrameTransformerInterface>> {
public:
    // scoped_refptr<webrtc::FrameTransformerInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::FrameTransformerInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::FrameTransformerInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::FrameTransformerInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::IceTransportInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::IceTransportInterface>> {
public:
    // scoped_refptr<webrtc::IceTransportInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::IceTransportInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::IceTransportInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::IceTransportInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::IceTransportInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::IceTransportWithPointer>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::IceTransportWithPointer>> {
public:
    // scoped_refptr<webrtc::IceTransportWithPointer> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::IceTransportWithPointer;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::IceTransportWithPointer*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::IceTransportWithPointer> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::IceTransportWithPointer>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::MediaStreamInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::MediaStreamInterface>> {
public:
    // scoped_refptr<webrtc::MediaStreamInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::MediaStreamInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::MediaStreamInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::MediaStreamInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::MediaStreamTrackInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::MediaStreamTrackInterface>> {
public:
    // scoped_refptr<webrtc::MediaStreamTrackInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::MediaStreamTrackInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI scoped_refptr(::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> const&);

    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::MediaStreamTrackInterface*);

#if defined(LL_PLAT_A)
    scoped_refptr(::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> const&);
#endif

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void* $constructor(::webrtc::scoped_refptr<::webrtc::MediaStreamTrackInterface> const&);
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

template <>
class scoped_refptr<::webrtc::OperationsChain> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::OperationsChain>> {
public:
    // scoped_refptr<webrtc::OperationsChain> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::OperationsChain;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~scoped_refptr();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::OperationsChain*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::OperationsChain> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::OperationsChain>&&);

    explicit scoped_refptr(::std::nullptr_t);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class scoped_refptr<::webrtc::PeerConnectionInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::PeerConnectionInterface>> {
public:
    // scoped_refptr<webrtc::PeerConnectionInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::PeerConnectionInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::PeerConnectionInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::PendingTaskSafetyFlag>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::PendingTaskSafetyFlag>> {
public:
    // scoped_refptr<webrtc::PendingTaskSafetyFlag> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::PendingTaskSafetyFlag;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::PendingTaskSafetyFlag*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::PendingTaskSafetyFlag>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RTCCertificate> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::RTCCertificate>> {
public:
    // scoped_refptr<webrtc::RTCCertificate> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RTCCertificate;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~scoped_refptr();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCCertificate>&
    operator=(::webrtc::scoped_refptr<::webrtc::RTCCertificate> const&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RTCCertificate*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCCertificate> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCCertificate>&&);

    explicit scoped_refptr(::std::nullptr_t);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class scoped_refptr<::webrtc::RTCStatsCollector>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RTCStatsCollector>> {
public:
    // scoped_refptr<webrtc::RTCStatsCollector> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RTCStatsCollector;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RTCStatsCollector*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCStatsCollector> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCStatsCollector>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RTCStatsCollectorCallback>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RTCStatsCollectorCallback>> {
public:
    // scoped_refptr<webrtc::RTCStatsCollectorCallback> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RTCStatsCollectorCallback;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RTCStatsCollectorCallback*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCStatsCollectorCallback>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RTCStatsReport const>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RTCStatsReport const>> {
public:
    // scoped_refptr<webrtc::RTCStatsReport const> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RTCStatsReport const;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~scoped_refptr();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCStatsReport const>& operator=(::webrtc::RTCStatsReport const*);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RTCStatsReport const*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCStatsReport const> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCStatsReport const>&&);

    explicit scoped_refptr(::std::nullptr_t);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class scoped_refptr<::webrtc::RTCStatsReport> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::RTCStatsReport>> {
public:
    // scoped_refptr<webrtc::RTCStatsReport> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RTCStatsReport;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ~scoped_refptr();

#if !defined(LL_PLAT_A)
    MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCStatsReport>& operator=(::webrtc::RTCStatsReport*);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::RTCStatsReport>&
    operator=(::webrtc::scoped_refptr<::webrtc::RTCStatsReport>&&);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RTCStatsReport*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCStatsReport> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTCStatsReport>&&);

    explicit scoped_refptr(::std::nullptr_t);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

template <>
class scoped_refptr<::webrtc::RTPSenderVideoFrameTransformerDelegate>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RTPSenderVideoFrameTransformerDelegate>> {
public:
    // scoped_refptr<webrtc::RTPSenderVideoFrameTransformerDelegate> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RTPSenderVideoFrameTransformerDelegate;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RTPSenderVideoFrameTransformerDelegate*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTPSenderVideoFrameTransformerDelegate> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RTPSenderVideoFrameTransformerDelegate>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RemoteAudioSource>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RemoteAudioSource>> {
public:
    // scoped_refptr<webrtc::RemoteAudioSource> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RemoteAudioSource;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RemoteAudioSource*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RemoteAudioSource> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RemoteAudioSource>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RtpReceiverInternal>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RtpReceiverInternal>> {
public:
    // scoped_refptr<webrtc::RtpReceiverInternal> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RtpReceiverInternal;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RtpReceiverInternal*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpReceiverInternal>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RtpReceiverProxyWithInternal<::webrtc::RtpReceiverInternal>>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RtpReceiverProxyWithInternal<::webrtc::RtpReceiverInternal>>> {
public:
    // scoped_refptr<webrtc::RtpReceiverProxyWithInternal<webrtc::RtpReceiverInternal>> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RtpReceiverProxyWithInternal<::webrtc::RtpReceiverInternal>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RtpReceiverProxyWithInternal<::webrtc::RtpReceiverInternal>*);

    scoped_refptr(
        ::webrtc::scoped_refptr<::webrtc::RtpReceiverProxyWithInternal<::webrtc::RtpReceiverInternal>> const&
    );

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpReceiverProxyWithInternal<::webrtc::RtpReceiverInternal>>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RtpSenderInternal>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RtpSenderInternal>> {
public:
    // scoped_refptr<webrtc::RtpSenderInternal> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RtpSenderInternal;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RtpSenderInternal*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpSenderInternal> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpSenderInternal>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RtpSenderProxyWithInternal<::webrtc::RtpSenderInternal>>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RtpSenderProxyWithInternal<::webrtc::RtpSenderInternal>>> {
public:
    // scoped_refptr<webrtc::RtpSenderProxyWithInternal<webrtc::RtpSenderInternal>> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RtpSenderProxyWithInternal<::webrtc::RtpSenderInternal>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RtpSenderProxyWithInternal<::webrtc::RtpSenderInternal>*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpSenderProxyWithInternal<::webrtc::RtpSenderInternal>> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpSenderProxyWithInternal<::webrtc::RtpSenderInternal>>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RtpTransceiver> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::RtpTransceiver>> {
public:
    // scoped_refptr<webrtc::RtpTransceiver> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RtpTransceiver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RtpTransceiver*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpTransceiver> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpTransceiver>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>> {
public:
    // scoped_refptr<webrtc::RtpTransceiverProxyWithInternal<webrtc::RtpTransceiver>> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::RtpTransceiverProxyWithInternal<::webrtc::RtpTransceiver>>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::SctpDataChannel> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::SctpDataChannel>> {
public:
    // scoped_refptr<webrtc::SctpDataChannel> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::SctpDataChannel;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::SctpDataChannel*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SctpDataChannel> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SctpDataChannel>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::SctpTransport> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::SctpTransport>> {
public:
    // scoped_refptr<webrtc::SctpTransport> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::SctpTransport;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::SctpTransport*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SctpTransport> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SctpTransport>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface>> {
public:
    // scoped_refptr<webrtc::SetLocalDescriptionObserverInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::SetLocalDescriptionObserverInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::SetLocalDescriptionObserverInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SetLocalDescriptionObserverInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::SetRemoteDescriptionObserverInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::SetRemoteDescriptionObserverInterface>> {
public:
    // scoped_refptr<webrtc::SetRemoteDescriptionObserverInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::SetRemoteDescriptionObserverInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::SetRemoteDescriptionObserverInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SetRemoteDescriptionObserverInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SetRemoteDescriptionObserverInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::SetSessionDescriptionObserver>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::SetSessionDescriptionObserver>> {
public:
    // scoped_refptr<webrtc::SetSessionDescriptionObserver> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::SetSessionDescriptionObserver;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::SetSessionDescriptionObserver*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SetSessionDescriptionObserver> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::SetSessionDescriptionObserver>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::StreamCollection>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::StreamCollection>> {
public:
    // scoped_refptr<webrtc::StreamCollection> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::StreamCollection;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::StreamCollection*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::StreamCollection> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::StreamCollection>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::VideoFrameBuffer>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::VideoFrameBuffer>> {
public:
    // scoped_refptr<webrtc::VideoFrameBuffer> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::VideoFrameBuffer;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::VideoFrameBuffer*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::VideoRtpTrackSource>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::VideoRtpTrackSource>> {
public:
    // scoped_refptr<webrtc::VideoRtpTrackSource> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::VideoRtpTrackSource;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::VideoRtpTrackSource*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoRtpTrackSource> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoRtpTrackSource>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::VideoTrack> : public ::ll::IndirectReturn<scoped_refptr<::webrtc::VideoTrack>> {
public:
    // scoped_refptr<webrtc::VideoTrack> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::VideoTrack;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::VideoTrack*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoTrack> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoTrack>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::VideoTrackInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::VideoTrackInterface>> {
public:
    // scoped_refptr<webrtc::VideoTrackInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::VideoTrackInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::VideoTrackInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoTrackInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::VideoTrackProxyWithInternal<::webrtc::VideoTrack>>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::VideoTrackProxyWithInternal<::webrtc::VideoTrack>>> {
public:
    // scoped_refptr<webrtc::VideoTrackProxyWithInternal<webrtc::VideoTrack>> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::VideoTrackProxyWithInternal<::webrtc::VideoTrack>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::VideoTrackProxyWithInternal<::webrtc::VideoTrack>*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoTrackProxyWithInternal<::webrtc::VideoTrack>> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoTrackProxyWithInternal<::webrtc::VideoTrack>>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::VideoTrackSourceInterface>
: public ::ll::IndirectReturn<scoped_refptr<::webrtc::VideoTrackSourceInterface>> {
public:
    // scoped_refptr<webrtc::VideoTrackSourceInterface> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::VideoTrackSourceInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::VideoTrackSourceInterface*);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoTrackSourceInterface> const&);

    scoped_refptr(::webrtc::scoped_refptr<::webrtc::VideoTrackSourceInterface>&&);

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

template <>
class scoped_refptr<::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>>
: public ::ll::IndirectReturn<
      scoped_refptr<::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>>> {
public:
    // scoped_refptr<webrtc::VideoTrackSourceProxyWithInternal<webrtc::VideoTrackSourceInterface>> inner types define
#if !defined(LL_PLAT_A)
    using element_type = ::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk5c16b2;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI ~scoped_refptr();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    scoped_refptr() = default;

    explicit scoped_refptr(::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>*);

    scoped_refptr(
        ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>> const&
    );

    scoped_refptr(
        ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>>&&
    );

    explicit scoped_refptr(::std::nullptr_t);

#if defined(LL_PLAT_A)
    ~scoped_refptr() = default;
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaType.h"
#include "mc/external/webrtc/PeerConnectionFactoryInterface.h"
#include "mc/external/webrtc/PeerConnectionInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioSourceInterface; }
namespace webrtc { class AudioTrackInterface; }
namespace webrtc { class Call; }
namespace webrtc { class ConnectionContext; }
namespace webrtc { class Environment; }
#if defined(LL_PLAT_A)
namespace webrtc { class MediaEngineInterface; }
#endif
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class NetworkControllerFactoryInterface; }
namespace webrtc { class VideoTrackInterface; }
namespace webrtc { class VideoTrackSourceInterface; }
namespace webrtc { struct AudioOptions; }
namespace webrtc { struct PeerConnectionDependencies; }
namespace webrtc { struct PeerConnectionFactoryDependencies; }
namespace webrtc { struct RtpCapabilities; }
namespace webrtc { template <typename T0> class RTCErrorOr; }
namespace webrtc { template <typename T0> class scoped_refptr; }
#if defined(LL_PLAT_A)
struct __sFILE;
#endif
#if !defined(LL_PLAT_A)
struct _iobuf;
#endif
// clang-format on

namespace webrtc {

class PeerConnectionFactory : public ::webrtc::PeerConnectionFactoryInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>  mUnkda0895;
    ::ll::UntypedStorage<4, 12> mUnk9bc3f9;
    ::ll::UntypedStorage<8, 96> mUnkfc542d;
    ::ll::UntypedStorage<8, 8>  mUnke834d7;
    ::ll::UntypedStorage<8, 8>  mUnk87e37f;
    ::ll::UntypedStorage<8, 8>  mUnk7c5cd1;
    ::ll::UntypedStorage<8, 8>  mUnk48ebca;
    ::ll::UntypedStorage<8, 8>  mUnkc41941;
    ::ll::UntypedStorage<8, 8>  mUnk5805e8;
    ::ll::UntypedStorage<8, 8>  mUnkbbbea1;
    ::ll::UntypedStorage<8, 8>  mUnk51f718;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void SetOptions(::webrtc::PeerConnectionFactoryInterface::Options const& options) /*override*/;

    virtual ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>>
    CreatePeerConnectionOrError(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& configuration,
        ::webrtc::PeerConnectionDependencies                       dependencies
    ) /*override*/;

    virtual ::webrtc::RtpCapabilities GetRtpSenderCapabilities(::webrtc::MediaType kind) const /*override*/;

    virtual ::webrtc::RtpCapabilities GetRtpReceiverCapabilities(::webrtc::MediaType kind) const /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>
    CreateLocalMediaStream(::std::string const& stream_id) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::AudioSourceInterface>
    CreateAudioSource(::webrtc::AudioOptions const& options) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::VideoTrackInterface> CreateVideoTrack(
        ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceInterface> source,
        ::std::string_view                                           id
    ) /*override*/;

    virtual ::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>
    CreateAudioTrack(::std::string const& id, ::webrtc::AudioSourceInterface* source) /*override*/;

#if !defined(LL_PLAT_A)
    virtual bool StartAecDump(::_iobuf* file, int64 max_size_bytes) /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual bool StartAecDump(::__sFILE* file, int64 max_size_bytes) /*override*/;
#endif

    virtual void StopAecDump() /*override*/;

    virtual ~PeerConnectionFactory() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI PeerConnectionFactory(
        ::webrtc::scoped_refptr<::webrtc::ConnectionContext> context,
        ::webrtc::PeerConnectionFactoryDependencies*         dependencies
    );

    MCNAPI explicit PeerConnectionFactory(::webrtc::PeerConnectionFactoryDependencies dependencies);

    MCNAPI ::std::unique_ptr<::webrtc::Call> CreateCall_w(
        ::webrtc::Environment const&                                   env,
        ::webrtc::PeerConnectionInterface::RTCConfiguration const&     configuration,
        ::std::unique_ptr<::webrtc::NetworkControllerFactoryInterface> per_call_network_controller_factory
    );

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::MediaEngineInterface* media_engine() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    PeerConnectionFactory& operator=(PeerConnectionFactory const&);
    PeerConnectionFactory();
    PeerConnectionFactory(PeerConnectionFactory const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::PeerConnectionFactory>
    Create(::webrtc::PeerConnectionFactoryDependencies dependencies);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::scoped_refptr<::webrtc::ConnectionContext> context,
        ::webrtc::PeerConnectionFactoryDependencies*         dependencies
    );

    MCNAPI void* $constructor(::webrtc::PeerConnectionFactoryDependencies dependencies);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $SetOptions(::webrtc::PeerConnectionFactoryInterface::Options const& options);

    MCNAPI ::webrtc::RTCErrorOr<::webrtc::scoped_refptr<::webrtc::PeerConnectionInterface>>
    $CreatePeerConnectionOrError(
        ::webrtc::PeerConnectionInterface::RTCConfiguration const& configuration,
        ::webrtc::PeerConnectionDependencies                       dependencies
    );

    MCNAPI ::webrtc::RtpCapabilities $GetRtpSenderCapabilities(::webrtc::MediaType kind) const;

    MCNAPI ::webrtc::RtpCapabilities $GetRtpReceiverCapabilities(::webrtc::MediaType kind) const;

    MCNAPI ::webrtc::scoped_refptr<::webrtc::MediaStreamInterface>
    $CreateLocalMediaStream(::std::string const& stream_id);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::AudioSourceInterface>
    $CreateAudioSource(::webrtc::AudioOptions const& options);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::VideoTrackInterface>
    $CreateVideoTrack(::webrtc::scoped_refptr<::webrtc::VideoTrackSourceInterface> source, ::std::string_view id);

    MCNAPI ::webrtc::scoped_refptr<::webrtc::AudioTrackInterface>
    $CreateAudioTrack(::std::string const& id, ::webrtc::AudioSourceInterface* source);

#if !defined(LL_PLAT_A)
    MCNAPI bool $StartAecDump(::_iobuf* file, int64 max_size_bytes);
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool $StartAecDump(::__sFILE* file, int64 max_size_bytes);
#endif

    MCNAPI void $StopAecDump();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc

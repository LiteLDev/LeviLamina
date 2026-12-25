#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaStreamTrackInterface.h"
#include "mc/external/webrtc/VideoTrackInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ObserverInterface; }
namespace webrtc { class Thread; }
namespace webrtc { class VideoFrame; }
namespace webrtc { class VideoTrack; }
namespace webrtc { class VideoTrackSourceInterface; }
namespace webrtc { struct VideoSinkWants; }
namespace webrtc { template <typename T0> class VideoSinkInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

template <typename T0>
class VideoTrackProxyWithInternal {};

template <>
class VideoTrackProxyWithInternal<::webrtc::VideoTrack> : public ::webrtc::VideoTrackInterface {
public:
    // VideoTrackProxyWithInternal<webrtc::VideoTrack> inner types define
#if !defined(LL_PLAT_A)
    using C = ::webrtc::VideoTrackInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk2ae7f9;
    ::ll::UntypedStorage<8, 8> mUnk8265a4;
    ::ll::UntypedStorage<8, 8> mUnkeb2869;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VideoTrackProxyWithInternal() /*override*/;

    virtual ::std::string kind() const /*override*/;

    virtual ::std::string id() const /*override*/;

    virtual ::webrtc::MediaStreamTrackInterface::TrackState state() const /*override*/;

    virtual bool enabled() const /*override*/;

    virtual bool set_enabled(bool a1) /*override*/;

    virtual ::webrtc::VideoTrackInterface::ContentHint content_hint() const /*override*/;

    virtual void set_content_hint(::webrtc::VideoTrackInterface::ContentHint a1) /*override*/;

    virtual void AddOrUpdateSink(
        ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* a1,
        ::webrtc::VideoSinkWants const&                     a2
    ) /*override*/;

    virtual void RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* a1) /*override*/;

    virtual void RequestRefreshFrame() /*override*/;

    virtual ::webrtc::VideoTrackSourceInterface* GetSource() const /*override*/;

    virtual void RegisterObserver(::webrtc::ObserverInterface* a1) /*override*/;

    virtual void UnregisterObserver(::webrtc::ObserverInterface* a1) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void DestroyInternal();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VideoTrackProxyWithInternal(::webrtc::Thread*, ::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::VideoTrack>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoTrackProxyWithInternal& operator=(VideoTrackProxyWithInternal const&);
    VideoTrackProxyWithInternal();
    VideoTrackProxyWithInternal(VideoTrackProxyWithInternal const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::VideoTrackProxyWithInternal<::webrtc::VideoTrack>>
    Create(::webrtc::Thread*, ::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::VideoTrack>);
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
    MCNAPI ::std::string $kind() const;

    MCNAPI ::std::string $id() const;

    MCNAPI ::webrtc::MediaStreamTrackInterface::TrackState $state() const;

    MCNAPI bool $enabled() const;

    MCNAPI bool $set_enabled(bool a1);

    MCNAPI ::webrtc::VideoTrackInterface::ContentHint $content_hint() const;

    MCNAPI void $set_content_hint(::webrtc::VideoTrackInterface::ContentHint a1);

    MCNAPI void
    $AddOrUpdateSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* a1, ::webrtc::VideoSinkWants const& a2);

    MCNAPI void $RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* a1);

    MCNAPI void $RequestRefreshFrame();

    MCNAPI ::webrtc::VideoTrackSourceInterface* $GetSource() const;

    MCNAPI void $RegisterObserver(::webrtc::ObserverInterface* a1);

    MCNAPI void $UnregisterObserver(::webrtc::ObserverInterface* a1);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForNotifierInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForRefCountInterface();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftableForVideoSourceInterface();
#endif
    // NOLINTEND
};

} // namespace webrtc

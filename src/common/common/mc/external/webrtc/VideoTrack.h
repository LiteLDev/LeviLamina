#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaStreamTrack.h"
#include "mc/external/webrtc/MediaStreamTrackInterface.h"
#include "mc/external/webrtc/ObserverInterface.h"
#include "mc/external/webrtc/VideoSourceBaseGuarded.h"
#include "mc/external/webrtc/VideoTrackInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class Thread; }
namespace webrtc { class VideoFrame; }
namespace webrtc { class VideoTrackSourceInterface; }
namespace webrtc { struct VideoSinkWants; }
namespace webrtc { template <typename T0> class VideoSinkInterface; }
namespace webrtc { template <typename T0> class VideoTrackSourceProxyWithInternal; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

class VideoTrack : public ::webrtc::MediaStreamTrack<::webrtc::VideoTrackInterface>,
                   public ::webrtc::VideoSourceBaseGuarded,
                   public ::webrtc::ObserverInterface {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkac4141;
    ::ll::UntypedStorage<8, 8> mUnk3bdeb3;
    ::ll::UntypedStorage<8, 8> mUnk5ce87f;
    ::ll::UntypedStorage<4, 4> mUnk7bc9cd;
    ::ll::UntypedStorage<1, 1> mUnka54207;
#else
    union {
        ::ll::UntypedStorage<1, 1> mUnkac4141;
        ::ll::UntypedStorage<8, 8> mUnk3bdeb3;
    };
    ::ll::UntypedStorage<8, 8> mUnk5ce87f;
    ::ll::UntypedStorage<4, 4> mUnk7bc9cd;
    ::ll::UntypedStorage<1, 1> mUnka54207;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void AddOrUpdateSink(
        ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink,
        ::webrtc::VideoSinkWants const&                     wants
    ) /*override*/;

    virtual void RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink) /*override*/;

    virtual void RequestRefreshFrame() /*override*/;

    virtual ::webrtc::VideoTrackSourceInterface* GetSource() const /*override*/;

    virtual ::webrtc::VideoTrackInterface::ContentHint content_hint() const /*override*/;

    virtual void set_content_hint(::webrtc::VideoTrackInterface::ContentHint hint) /*override*/;

    virtual bool set_enabled(bool enable) /*override*/;

    virtual bool enabled() const /*override*/;

    virtual ::webrtc::MediaStreamTrackInterface::TrackState state() const /*override*/;

    virtual ::std::string kind() const /*override*/;

    virtual ~VideoTrack() /*override*/;

    virtual void OnChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI VideoTrack(
        ::std::string_view label,
        ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>>
                          source,
        ::webrtc::Thread* worker_thread
    );

    MCNAPI ::webrtc::VideoTrackSourceInterface* GetSourceInternal() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    VideoTrack(
        ::std::string_view label,
        ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>>
                          source,
        ::webrtc::Thread* worker_thread
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoTrack& operator=(VideoTrack const&);
    VideoTrack();
    VideoTrack(VideoTrack const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::webrtc::scoped_refptr<::webrtc::VideoTrack> Create(
        ::std::string_view                                           id,
        ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceInterface> source,
        ::webrtc::Thread*                                            worker_thread
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::string_view label,
        ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>>
                          source,
        ::webrtc::Thread* worker_thread
    );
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
    MCNAPI void
    $AddOrUpdateSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink, ::webrtc::VideoSinkWants const& wants);

    MCNAPI void $RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink);

    MCNAPI void $RequestRefreshFrame();

    MCNAPI ::webrtc::VideoTrackSourceInterface* $GetSource() const;

    MCNAPI ::webrtc::VideoTrackInterface::ContentHint $content_hint() const;

    MCNAPI void $set_content_hint(::webrtc::VideoTrackInterface::ContentHint hint);

    MCNAPI bool $set_enabled(bool enable);

    MCNAPI bool $enabled() const;

    MCNAPI ::webrtc::MediaStreamTrackInterface::TrackState $state() const;

    MCNAPI ::std::string $kind() const;

    MCNAPI void $OnChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForMediaStreamTrack();
#endif

    MCNAPI static void** $vftableForNotifierInterface();

    MCNAPI static void** $vftableForObserverInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForRefCountInterface();
#endif

    MCNAPI static void** $vftableForVideoSourceBaseGuarded();

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();

    MCNAPI static void** $vftableForVideoTrackInterfaceVideoSourceInterface();
#endif
    // NOLINTEND
};

} // namespace webrtc

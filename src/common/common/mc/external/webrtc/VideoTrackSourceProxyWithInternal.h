#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaSourceInterface.h"
#include "mc/external/webrtc/VideoTrackSourceInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class ObserverInterface; }
namespace webrtc { class RecordableEncodedFrame; }
namespace webrtc { class Thread; }
namespace webrtc { class VideoFrame; }
namespace webrtc { struct VideoSinkWants; }
namespace webrtc { struct VideoTrackSourceConstraints; }
namespace webrtc { template <typename T0> class VideoSinkInterface; }
namespace webrtc { template <typename T0> class scoped_refptr; }
// clang-format on

namespace webrtc {

template <typename T0>
class VideoTrackSourceProxyWithInternal {};

template <>
class VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>
: public ::webrtc::VideoTrackSourceInterface {
public:
    // VideoTrackSourceProxyWithInternal<webrtc::VideoTrackSourceInterface> inner types define
#if !defined(LL_PLAT_A)
    using C = ::webrtc::VideoTrackSourceInterface;
#endif

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8> mUnk966d4d;
    ::ll::UntypedStorage<8, 8> mUnk7398be;
    ::ll::UntypedStorage<8, 8> mUnk524c3e;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VideoTrackSourceProxyWithInternal() /*override*/;

    virtual ::webrtc::MediaSourceInterface::SourceState state() const /*override*/;

    virtual bool remote() const /*override*/;

    virtual bool is_screencast() const /*override*/;

    virtual ::std::optional<bool> needs_denoising() const /*override*/;

    virtual bool GetStats(::webrtc::VideoTrackSourceInterface::Stats* a1) /*override*/;

    virtual void AddOrUpdateSink(
        ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* a1,
        ::webrtc::VideoSinkWants const&                     a2
    ) /*override*/;

    virtual void RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* a1) /*override*/;

    virtual void RequestRefreshFrame() /*override*/;

    virtual void RegisterObserver(::webrtc::ObserverInterface* a1) /*override*/;

    virtual void UnregisterObserver(::webrtc::ObserverInterface* a1) /*override*/;

    virtual bool SupportsEncodedOutput() const /*override*/;

    virtual void GenerateKeyFrame() /*override*/;

    virtual void AddEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* a1) /*override*/;

    virtual void RemoveEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* a1) /*override*/;

    virtual void ProcessConstraints(::webrtc::VideoTrackSourceConstraints const& a1) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void DestroyInternal();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VideoTrackSourceProxyWithInternal(
        ::webrtc::Thread*,
        ::webrtc::Thread*,
        ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceInterface>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoTrackSourceProxyWithInternal& operator=(VideoTrackSourceProxyWithInternal const&);
    VideoTrackSourceProxyWithInternal();
    VideoTrackSourceProxyWithInternal(VideoTrackSourceProxyWithInternal const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI static ::webrtc::scoped_refptr<
        ::webrtc::VideoTrackSourceProxyWithInternal<::webrtc::VideoTrackSourceInterface>>
    Create(::webrtc::Thread*, ::webrtc::Thread*, ::webrtc::scoped_refptr<::webrtc::VideoTrackSourceInterface>);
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
    MCNAPI ::webrtc::MediaSourceInterface::SourceState $state() const;

    MCNAPI bool $remote() const;

    MCNAPI bool $is_screencast() const;

    MCNAPI ::std::optional<bool> $needs_denoising() const;

    MCNAPI bool $GetStats(::webrtc::VideoTrackSourceInterface::Stats* a1);

    MCNAPI void
    $AddOrUpdateSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* a1, ::webrtc::VideoSinkWants const& a2);

    MCNAPI void $RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* a1);

    MCNAPI void $RequestRefreshFrame();

    MCNAPI void $RegisterObserver(::webrtc::ObserverInterface* a1);

    MCNAPI void $UnregisterObserver(::webrtc::ObserverInterface* a1);

    MCNAPI bool $SupportsEncodedOutput() const;

    MCNAPI void $GenerateKeyFrame();

    MCNAPI void $AddEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* a1);

    MCNAPI void $RemoveEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* a1);

    MCNAPI void $ProcessConstraints(::webrtc::VideoTrackSourceConstraints const& a1);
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

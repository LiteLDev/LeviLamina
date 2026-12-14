#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaSourceInterface.h"
#include "mc/external/webrtc/Notifier.h"
#include "mc/external/webrtc/SequenceChecker.h"
#include "mc/external/webrtc/SequenceCheckerDoNothing.h"
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/VideoSourceInterface.h"
#endif
#include "mc/external/webrtc/VideoTrackSourceInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RecordableEncodedFrame; }
namespace webrtc { class VideoFrame; }
namespace webrtc { struct VideoSinkWants; }
namespace webrtc { template <typename T0> class VideoSinkInterface; }
#if !defined(LL_PLAT_A)
namespace webrtc { template <typename T0> class VideoSourceInterface; }
#endif
// clang-format on

namespace webrtc {

class VideoTrackSource : public ::webrtc::Notifier<::webrtc::VideoTrackSourceInterface> {
public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    ::ll::UntypedStorage<1, 1> mUnkfcc3cf;
    ::ll::UntypedStorage<1, 1> mUnkd5e4d5;
    ::ll::UntypedStorage<4, 4> mUnk79b7a9;
    ::ll::UntypedStorage<1, 1> mUnk3fb38a;
#else
    union {
        struct {
            ::ll::UntypedStorage<1, 1> mUnkfcc3cf;
            ::ll::UntypedStorage<1, 1> mUnkd5e4d5;
        };
        ::ll::UntypedStorage<4, 4> mUnk79b7a9;
    };
    ::ll::UntypedStorage<1, 1> mUnk3fb38a;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::MediaSourceInterface::SourceState state() const /*override*/;

    virtual bool remote() const /*override*/;

    virtual bool is_screencast() const /*override*/;

    virtual ::std::optional<bool> needs_denoising() const /*override*/;

    virtual bool GetStats(::webrtc::VideoTrackSourceInterface::Stats* stats) /*override*/;

    virtual void AddOrUpdateSink(
        ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink,
        ::webrtc::VideoSinkWants const&                     wants
    ) /*override*/;

    virtual void RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink) /*override*/;

    virtual bool SupportsEncodedOutput() const /*override*/;

    virtual void GenerateKeyFrame() /*override*/;

    virtual void AddEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* sink) /*override*/;

    virtual void RemoveEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* sink) /*override*/;

    virtual ::webrtc::VideoSourceInterface<::webrtc::VideoFrame>* source() = 0;

    virtual ~VideoTrackSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit VideoTrackSource(bool remote);

    MCNAPI void SetState(::webrtc::MediaSourceInterface::SourceState new_state);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoTrackSource& operator=(VideoTrackSource const&);
    VideoTrackSource();
    VideoTrackSource(VideoTrackSource const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(bool remote);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::MediaSourceInterface::SourceState $state() const;

    MCNAPI bool $remote() const;

    MCNAPI bool $is_screencast() const;

    MCNAPI ::std::optional<bool> $needs_denoising() const;

    MCNAPI bool $GetStats(::webrtc::VideoTrackSourceInterface::Stats* stats);

    MCNAPI void
    $AddOrUpdateSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink, ::webrtc::VideoSinkWants const& wants);

    MCNAPI void $RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink);

    MCNAPI bool $SupportsEncodedOutput() const;

    MCNAPI void $GenerateKeyFrame();

    MCNAPI void $AddEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* sink);

    MCNAPI void $RemoveEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* sink);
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoSinkInterface.h"
#include "mc/external/webrtc/VideoSourceBase.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class VideoFrame; }
#if defined(LL_PLAT_A)
namespace webrtc { class VideoFrameBuffer; }
#endif
namespace webrtc { struct VideoSinkWants; }
#if defined(LL_PLAT_A)
namespace webrtc { struct VideoTrackSourceConstraints; }
namespace webrtc { template <typename T0> class scoped_refptr; }
#endif
// clang-format on

namespace webrtc {

class VideoBroadcaster : public ::webrtc::VideoSourceBase, public ::webrtc::VideoSinkInterface<::webrtc::VideoFrame> {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnkb802c2;
    ::ll::UntypedStorage<8, 64>                   mUnk5698ae;
    ::ll::UntypedStorage<8, 8>                    mUnke4597d;
    ::ll::UntypedStorage<1, 1>                    mUnk846369;
    ::ll::UntypedStorage<8, 40>                   mUnkda2ad9;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VideoBroadcaster() /*override*/;

    virtual void AddOrUpdateSink(
        ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink,
        ::webrtc::VideoSinkWants const&                     wants
    ) /*override*/;

    virtual void RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink) /*override*/;

    virtual void OnFrame(::webrtc::VideoFrame const& frame) /*override*/;

    virtual void OnDiscardedFrame() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI VideoBroadcaster();

#if defined(LL_PLAT_A)
    MCNAPI ::webrtc::scoped_refptr<::webrtc::VideoFrameBuffer> const& GetBlackFrameBuffer(int width, int height);

    MCNAPI void ProcessConstraints(::webrtc::VideoTrackSourceConstraints const& constraints);
#endif

    MCNAPI void UpdateWants();

#if defined(LL_PLAT_A)
    MCNAPI bool frame_wanted() const;

    MCNAPI ::webrtc::VideoSinkWants wants() const;
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoBroadcaster& operator=(VideoBroadcaster const&);
    VideoBroadcaster(VideoBroadcaster const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor();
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

    MCNAPI void $OnFrame(::webrtc::VideoFrame const& frame);

    MCNAPI void $OnDiscardedFrame();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftableForVideoSinkInterface();

#if !defined(LL_PLAT_A)
    MCNAPI static void** $vftableForVideoSourceBase();
#endif

#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

} // namespace webrtc

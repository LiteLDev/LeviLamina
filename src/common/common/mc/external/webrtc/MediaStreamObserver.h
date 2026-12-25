#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ObserverInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioTrackInterface; }
namespace webrtc { class MediaStreamInterface; }
namespace webrtc { class VideoTrackInterface; }
// clang-format on

namespace webrtc {

class MediaStreamObserver : public ::webrtc::ObserverInterface {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 8>                                        mUnk540878;
    ::ll::UntypedStorage<8, 24>                                       mUnk7bbbf3;
    ::ll::UntypedStorage<8, 24>                                       mUnk693dfd;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk69362d;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnke806ee;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnkdcf2e3;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 16), LL_PLATVAL_CA(64, 48)> mUnk8c051a;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~MediaStreamObserver() /*override*/;

    virtual void OnChanged() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI MediaStreamObserver(
        ::webrtc::MediaStreamInterface* stream,
        ::std::function<void(::webrtc::AudioTrackInterface*, ::webrtc::MediaStreamInterface*)>
            audio_track_added_callback,
        ::std::function<void(::webrtc::AudioTrackInterface*, ::webrtc::MediaStreamInterface*)>
            audio_track_removed_callback,
        ::std::function<void(::webrtc::VideoTrackInterface*, ::webrtc::MediaStreamInterface*)>
            video_track_added_callback,
        ::std::function<void(::webrtc::VideoTrackInterface*, ::webrtc::MediaStreamInterface*)>
            video_track_removed_callback
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    MediaStreamObserver& operator=(MediaStreamObserver const&);
    MediaStreamObserver();
    MediaStreamObserver(MediaStreamObserver const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::webrtc::MediaStreamInterface* stream,
        ::std::function<void(::webrtc::AudioTrackInterface*, ::webrtc::MediaStreamInterface*)>
            audio_track_added_callback,
        ::std::function<void(::webrtc::AudioTrackInterface*, ::webrtc::MediaStreamInterface*)>
            audio_track_removed_callback,
        ::std::function<void(::webrtc::VideoTrackInterface*, ::webrtc::MediaStreamInterface*)>
            video_track_added_callback,
        ::std::function<void(::webrtc::VideoTrackInterface*, ::webrtc::MediaStreamInterface*)>
            video_track_removed_callback
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $OnChanged();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace webrtc

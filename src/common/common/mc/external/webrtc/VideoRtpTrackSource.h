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
#include "mc/external/webrtc/VideoTrackSource.h"
#include "mc/external/webrtc/VideoTrackSourceInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RecordableEncodedFrame; }
namespace webrtc { class VideoFrame; }
namespace webrtc { template <typename T0> class VideoSinkInterface; }
#if !defined(LL_PLAT_A)
namespace webrtc { template <typename T0> class VideoSourceInterface; }
#endif
// clang-format on

namespace webrtc {

class VideoRtpTrackSource : public ::webrtc::VideoTrackSource {
public:
    // VideoRtpTrackSource inner types declare
    // clang-format off
    class Callback;
    // clang-format on

    // VideoRtpTrackSource inner types define
    class Callback {
    public:
        // virtual functions
        // NOLINTBEGIN
#if !defined(LL_PLAT_A)
        virtual ~Callback() = default;
#endif

#if defined(LL_PLAT_A)
        virtual ~Callback();
#endif

        virtual void OnGenerateKeyFrame() = 0;

        virtual void OnEncodedSinkEnabled(bool enable) = 0;
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<1, 1>                    mUnk778dfa;
    ::ll::UntypedStorage<8, 200>                  mUnkc2cf6b;
    ::ll::UntypedStorage<LL_PLATVAL_CA(8, 4), 40> mUnk190014;
    ::ll::UntypedStorage<8, 24>                   mUnkfe3cc1;
    ::ll::UntypedStorage<8, 8>                    mUnk205db0;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ::webrtc::VideoSourceInterface<::webrtc::VideoFrame>* source() /*override*/;

    virtual bool SupportsEncodedOutput() const /*override*/;

    virtual void GenerateKeyFrame() /*override*/;

    virtual void AddEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* sink) /*override*/;

    virtual void RemoveEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* sink) /*override*/;

    virtual ~VideoRtpTrackSource() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit VideoRtpTrackSource(::webrtc::VideoRtpTrackSource::Callback* callback);

    MCNAPI void BroadcastRecordableEncodedFrame(::webrtc::RecordableEncodedFrame const& frame) const;

    MCNAPI void ClearCallback();

    MCNAPI ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    VideoRtpTrackSource(::webrtc::VideoRtpTrackSource const&) = default;

    ::webrtc::VideoRtpTrackSource& operator=(::webrtc::VideoRtpTrackSource const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    VideoRtpTrackSource();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::webrtc::VideoRtpTrackSource::Callback* callback);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI ::webrtc::VideoSourceInterface<::webrtc::VideoFrame>* $source();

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

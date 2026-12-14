#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/MediaSourceInterface.h"
#include "mc/external/webrtc/VideoSourceInterface.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RecordableEncodedFrame; }
namespace webrtc { class VideoFrame; }
namespace webrtc { struct VideoTrackSourceConstraints; }
namespace webrtc { template <typename T0> class VideoSinkInterface; }
// clang-format on

namespace webrtc {

class VideoTrackSourceInterface : public ::webrtc::MediaSourceInterface,
                                  public ::webrtc::VideoSourceInterface<::webrtc::VideoFrame> {
public:
    // VideoTrackSourceInterface inner types declare
    // clang-format off
    struct Stats;
    // clang-format on

    // VideoTrackSourceInterface inner types define
    struct Stats {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 4> mUnk24c461;
        ::ll::UntypedStorage<4, 4> mUnka8a8d1;
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool is_screencast() const = 0;

    virtual ::std::optional<bool> needs_denoising() const = 0;

    virtual bool GetStats(::webrtc::VideoTrackSourceInterface::Stats* a1) = 0;

    virtual bool SupportsEncodedOutput() const = 0;

    virtual void GenerateKeyFrame() = 0;

    virtual void AddEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* a1) = 0;

    virtual void RemoveEncodedSink(::webrtc::VideoSinkInterface<::webrtc::RecordableEncodedFrame>* a1) = 0;

    virtual void ProcessConstraints(::webrtc::VideoTrackSourceConstraints const& a1);

#if !defined(LL_PLAT_A)
    virtual ~VideoTrackSourceInterface() /*override*/;
#endif

#if defined(LL_PLAT_A)
    virtual ~VideoTrackSourceInterface() /*override*/ = default;
#endif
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
    MCNAPI void $ProcessConstraints(::webrtc::VideoTrackSourceConstraints const& a1);
    // NOLINTEND
};

} // namespace webrtc

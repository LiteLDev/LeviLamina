#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class VideoFrame; }
namespace webrtc { struct VideoTrackSourceConstraints; }
// clang-format on

namespace webrtc {

template <typename T0>
class VideoSinkInterface {};

template <>
class VideoSinkInterface<::webrtc::VideoFrame> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VideoSinkInterface() = default;

    virtual void OnFrame(::webrtc::VideoFrame const& frame) = 0;

    virtual void OnDiscardedFrame();

    virtual void OnConstraintsChanged(::webrtc::VideoTrackSourceConstraints const&);
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $OnConstraintsChanged(::webrtc::VideoTrackSourceConstraints const&);
    // NOLINTEND
};

} // namespace webrtc

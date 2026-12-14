#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class VideoFrame; }
namespace webrtc { struct VideoSinkWants; }
namespace webrtc { template <typename T0> class VideoSinkInterface; }
// clang-format on

namespace webrtc {

template <typename T0>
class VideoSourceInterface {};

template <>
class VideoSourceInterface<::webrtc::VideoFrame> {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~VideoSourceInterface() = default;

    virtual void AddOrUpdateSink(
        ::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink,
        ::webrtc::VideoSinkWants const&                     wants
    ) = 0;

    virtual void RemoveSink(::webrtc::VideoSinkInterface<::webrtc::VideoFrame>* sink) = 0;

    virtual void RequestRefreshFrame();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $RequestRefreshFrame();
    // NOLINTEND
};

} // namespace webrtc

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoCodecType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class TimeDelta; }
namespace webrtc { class Timestamp; }
namespace webrtc { struct FrameDependencyStructure; }
namespace webrtc { struct RTPVideoHeader; }
namespace webrtc { struct VideoLayersAllocation; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RTPVideoFrameSenderInterface {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual bool SendVideo(
        int,
        ::std::optional<::webrtc::VideoCodecType>,
        uint,
        ::webrtc::Timestamp,
        ::webrtc::ArrayView<uchar const>,
        uint64,
        ::webrtc::RTPVideoHeader,
        ::webrtc::TimeDelta,
        ::std::vector<uint>
    ) = 0;

    virtual void SetVideoStructureAfterTransformation(::webrtc::FrameDependencyStructure const*) = 0;

    virtual void SetVideoLayersAllocationAfterTransformation(::webrtc::VideoLayersAllocation) = 0;

    virtual ~RTPVideoFrameSenderInterface() = default;
    // NOLINTEND
};

} // namespace webrtc

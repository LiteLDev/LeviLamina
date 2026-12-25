#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class Environment; }
namespace webrtc { class VideoBitrateAllocator; }
namespace webrtc { class VideoCodec; }
#endif
// clang-format on

namespace webrtc {

class VideoBitrateAllocatorFactory {
public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_A)
    virtual ~VideoBitrateAllocatorFactory() = default;

    virtual ::std::unique_ptr<::webrtc::VideoBitrateAllocator>
    Create(::webrtc::Environment const&, ::webrtc::VideoCodec const&) = 0;
#endif
    // NOLINTEND
};

} // namespace webrtc

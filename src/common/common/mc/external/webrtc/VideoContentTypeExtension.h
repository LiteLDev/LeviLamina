#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/ArrayView.h"
#include "mc/external/webrtc/VideoContentType.h"

namespace webrtc {

class VideoContentTypeExtension {
public:
    // VideoContentTypeExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::VideoContentType;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::VideoContentType* content_type);
#endif

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::VideoContentType content_type);
    // NOLINTEND
};

} // namespace webrtc

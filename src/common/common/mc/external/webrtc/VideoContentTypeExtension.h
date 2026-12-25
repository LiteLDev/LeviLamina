#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/external/webrtc/VideoContentType.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class RtpGenericFrameDescriptor; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class RtpGenericFrameDescriptorExtension00 {
public:
    // RtpGenericFrameDescriptorExtension00 inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::RtpGenericFrameDescriptor;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::RtpGenericFrameDescriptor* descriptor);
#endif

    MCNAPI static uint64 ValueSize(::webrtc::RtpGenericFrameDescriptor const& descriptor);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::RtpGenericFrameDescriptor const& descriptor);
    // NOLINTEND
};

} // namespace webrtc

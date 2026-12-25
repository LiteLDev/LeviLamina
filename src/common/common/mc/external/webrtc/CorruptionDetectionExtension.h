#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class CorruptionDetectionMessage; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class CorruptionDetectionExtension {
public:
    // CorruptionDetectionExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::CorruptionDetectionMessage;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::CorruptionDetectionMessage* message);
#endif

    MCNAPI static uint64 ValueSize(::webrtc::CorruptionDetectionMessage const& message);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::CorruptionDetectionMessage const& message);
    // NOLINTEND
};

} // namespace webrtc

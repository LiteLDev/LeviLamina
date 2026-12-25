#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioLevel; }
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

namespace webrtc {

class AudioLevelExtension {
public:
    // AudioLevelExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::AudioLevel;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::AudioLevel* extension);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::AudioLevel const& extension);
#endif
    // NOLINTEND
};

} // namespace webrtc

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/ArrayView.h"
#endif

// auto generated forward declare list
// clang-format off
namespace webrtc { class AudioLevel; }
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/ArrayView.h"
#endif

namespace webrtc {

class InbandComfortNoiseExtension {
public:
    // InbandComfortNoiseExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::std::optional<uchar>;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::std::optional<uchar>* level);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::std::optional<uchar> level);
#endif
    // NOLINTEND
};

} // namespace webrtc

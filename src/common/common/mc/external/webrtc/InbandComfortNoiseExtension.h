#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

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

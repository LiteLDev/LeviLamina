#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
#endif
// clang-format on

namespace webrtc {

class CsrcAudioLevel {
public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::std::vector<uchar>* csrc_audio_levels);

    MCNAPI static uint64 ValueSize(::webrtc::ArrayView<uchar const> csrc_audio_levels);

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::ArrayView<uchar const> csrc_audio_levels);
#endif
    // NOLINTEND
};

} // namespace webrtc

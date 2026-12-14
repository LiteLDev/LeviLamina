#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/ArrayView.h"
#endif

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

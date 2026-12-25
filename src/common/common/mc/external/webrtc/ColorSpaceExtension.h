#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/external/webrtc/ColorSpace.h"
#include "mc/external/webrtc/HdrMasteringMetadata.h"
#endif

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
namespace webrtc { class ColorSpace; }
#endif
namespace webrtc { struct HdrMetadata; }
namespace webrtc { template <typename T0, ::std::ptrdiff_t T1> class ArrayView; }
// clang-format on

namespace webrtc {

class ColorSpaceExtension {
public:
    // ColorSpaceExtension inner types define
#if !defined(LL_PLAT_A)
    using value_type = ::webrtc::ColorSpace;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static uchar CombineRangeAndChromaSiting(
        ::webrtc::ColorSpace::RangeID      range,
        ::webrtc::ColorSpace::ChromaSiting chroma_siting_horizontal,
        ::webrtc::ColorSpace::ChromaSiting chroma_siting_vertical
    );

    MCNAPI static bool Parse(::webrtc::ArrayView<uchar const> data, ::webrtc::ColorSpace* color_space);

    MCNAPI static uint64 ParseChromaticity(uchar const* data, ::webrtc::HdrMasteringMetadata::Chromaticity* p);

    MCNAPI static uint64 ParseHdrMetadata(::webrtc::ArrayView<uchar const> data, ::webrtc::HdrMetadata* hdr_metadata);

    MCNAPI static uint64 ParseLuminance(uchar const* data, float* f, int denominator);
#endif

    MCNAPI static bool Write(::webrtc::ArrayView<uchar> data, ::webrtc::ColorSpace const& color_space);

#if defined(LL_PLAT_A)
    MCNAPI static uint64 WriteChromaticity(uchar* data, ::webrtc::HdrMasteringMetadata::Chromaticity const& p);
#endif

    MCNAPI static uint64 WriteHdrMetadata(::webrtc::ArrayView<uchar> data, ::webrtc::HdrMetadata const& hdr_metadata);

#if defined(LL_PLAT_A)
    MCNAPI static uint64 WriteLuminance(uchar* data, float f, int denominator);
#endif
    // NOLINTEND
};

} // namespace webrtc

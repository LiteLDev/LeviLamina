#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace cg { class ImageBuffer; }
// clang-format on

namespace dragon::texturestreaming {

struct MipEncoder {
public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _biasAlpha(::cg::ImageBuffer& currentMip, float targetCoverage);

    MCNAPI static float _computeAlphaCoverage(::cg::ImageBuffer const& mip, float threshold);

    MCNAPI static ::cg::ImageBuffer _getDownsampledMip(::cg::ImageBuffer&& mip);

    MCNAPI static void downsizeToMipLevel(::cg::ImageBuffer& mip, uchar targetMipLevel);

#if defined(LL_PLAT_A)
    MCNAPI static ::std::vector<::cg::ImageBuffer> encode(::cg::ImageBuffer&& mip);
#endif

    MCNAPI static ::std::vector<::cg::ImageBuffer> encode(::cg::ImageBuffer&& mip, uchar mipsToGenerate);
    // NOLINTEND
};

} // namespace dragon::texturestreaming

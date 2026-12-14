#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/helpers/shaderpacking/BlockLightingFlags.h"

// auto generated forward declare list
// clang-format off
struct BrightnessPair;
// clang-format on

namespace shaderpacking {

// functions
// NOLINTBEGIN
MCNAPI ::glm::vec<4, uchar> encodeRGBM8(::glm::vec3 col);

MCNAPI float packBlockLightingFlags(::shaderpacking::BlockLightingFlags flags);

MCNAPI uchar packBlockSkyBrightness(uchar const block, uchar const sky);

MCNAPI ::glm::vec2 packBrightnessPairAndMetadataToUV(
    ::BrightnessPair const& brightnessPair,
    bool const              ditherEnabled,
    bool const              maskTinting
);

MCNAPI ::BrightnessPair unpackBrightnessPairFromBrightnessPairAndMetadataUV(::glm::vec2 const& uv);
// NOLINTEND

} // namespace shaderpacking

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
namespace mce::framebuilder { struct PBRTextureDataDescription; }
struct TextureAtlasItemTextureSetTranslation;
// clang-format on

namespace TextureAtlasHelpers {

// functions
// NOLINTBEGIN
MCNAPI ::mce::framebuilder::PBRTextureDataDescription getPBRTextureDataDescription(
    ::TextureAtlasItemTextureSetTranslation const& translation,
    ::glm::vec4 const&                             fallbackMERS,
    ushort                                         colorMipCount
);
// NOLINTEND

} // namespace TextureAtlasHelpers

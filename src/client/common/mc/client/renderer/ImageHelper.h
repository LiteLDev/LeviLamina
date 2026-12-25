#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ResourceLocation;
namespace cg { class TextureSetDefinition; }
namespace mce { class TextureGroup; }
// clang-format on

namespace ImageHelper {

// functions
// NOLINTBEGIN
MCNAPI ::std::shared_ptr<::cg::TextureSetDefinition> getTextureSetDefinitionSync(
    ::ResourceLocation const&  resourceLocation,
    ::mce::TextureGroup const& textureGroup,
    bool                       needsDecompression
);
// NOLINTEND

} // namespace ImageHelper

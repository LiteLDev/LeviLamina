#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class MinecraftGraphics;
class ResourcePackManager;
class TextureAtlas;
namespace mce { class TextureGroup; }
struct FlipbookTextureDescription;
// clang-format on

namespace TickingTextureFactory {

// functions
// NOLINTBEGIN
MCNAPI void createTickingTextures(
    ::std::vector<::FlipbookTextureDescription> const& flipbookTextureDescriptions,
    ::TextureAtlas const&                              textureAtlas,
    ::MinecraftGraphics&                               minecraftGraphics,
    ::std::shared_ptr<::mce::TextureGroup>             textureGroup
);

#if defined(LL_PLAT_C)
MCNAPI ::std::vector<::FlipbookTextureDescription>
parseDynamicTextures(::ResourcePackManager& loader, bool animationDisabled);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::vector<::FlipbookTextureDescription>
parseDynamicTextures(::ResourcePackManager& loader, bool const animationDisabled);
#endif
// NOLINTEND

} // namespace TickingTextureFactory

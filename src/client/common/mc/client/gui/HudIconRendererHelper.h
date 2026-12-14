#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
class Tessellator;
class Vec2;
namespace mce { class Mesh; }
namespace mce { class TexturePtr; }
// clang-format on

namespace HudIconRendererHelper {

// functions
// NOLINTBEGIN
MCNAPI void
generateIconMesh(::mce::Mesh& mesh, ::mce::TexturePtr const& texture, ::Tessellator& tessellator, ::Vec2 const* size);

#if defined(LL_PLAT_C)
MCNAPI void renderIcon(
    ::ScreenContext&         screenContext,
    ::mce::Mesh const&       mesh,
    ::mce::TexturePtr&       texture,
    ::gsl::span<::glm::vec3> positions,
    float                    hudOpacity,
    ::Vec2 const*            size
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void renderIcon(
    ::ScreenContext&         screenContext,
    ::mce::Mesh const&       mesh,
    ::mce::TexturePtr&       texture,
    ::gsl::span<::glm::vec3> positions,
    float                    hudOpacity,
    ::Vec2 const*            size
);
#endif
// NOLINTEND

} // namespace HudIconRendererHelper

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/SupplementaryFieldAutoGenerationMode.h"

// auto generated forward declare list
// clang-format off
class ScreenContext;
class Tessellator;
namespace mce { class MaterialPtr; }
namespace mce { class Mesh; }
#if defined(LL_PLAT_A)
namespace mce { class Texture; }
#endif
namespace mce { class TexturePtr; }
namespace mce { struct ClientTexture; }
namespace mce { struct ServerTexture; }
#if defined(LL_PLAT_A)
namespace mce::framebuilder { class FrameBuilder; }
#endif
struct OffscreenCaptureDescription;
// clang-format on

namespace MeshHelpers {

// functions
// NOLINTBEGIN
#if defined(LL_PLAT_C)
MCNAPI void renderMeshImmediately(
    ::ScreenContext&                                                           screenContext,
    ::Tessellator&                                                             tessellator,
    ::mce::MaterialPtr const&                                                  material,
    ::std::initializer_list<::std::reference_wrapper<::mce::TexturePtr const>> textures,
    ::OffscreenCaptureDescription const&                                       offscreenCaptureDescription
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void renderMeshImmediately(
    ::ScreenContext&                                                                 screenContext,
    ::Tessellator&                                                                   tessellator,
    ::mce::MaterialPtr const&                                                        material,
    ::std::initializer_list<::std::reference_wrapper<::mce::TexturePtr const>> const textures,
    ::OffscreenCaptureDescription const&                                             offscreenCaptureDescription
);
#endif

LL_PLATVAL_SC(MCNAPI, MCAPI)
void renderMeshImmediately(
    ::ScreenContext&          screenContext,
    ::Tessellator&            tessellator,
    ::mce::MaterialPtr const& material,
    ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture> const& texture,
    ::SupplementaryFieldAutoGenerationMode generationMode,
    ::std::function<void(
        ::ScreenContext const&,
        ::mce::Mesh const&,
        ::mce::MaterialPtr const&,
        ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture> const&
    )> const&                              meshRenderOverride
);

MCNAPI void renderMeshImmediately(
    ::ScreenContext&          screenContext,
    ::Tessellator&            tessellator,
    ::mce::MaterialPtr const& material,
    ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture> const& texture,
    ::SupplementaryFieldAutoGenerationMode generationMode,
    ::OffscreenCaptureDescription const&   offscreenCaptureDescription
);

LL_PLATVAL_SC(MCNAPI, MCAPI)
void renderMeshImmediately(
    ::ScreenContext&          screenContext,
    ::Tessellator&            tessellator,
    ::mce::MaterialPtr const& material,
    ::std::variant<::std::monostate, ::mce::TexturePtr, ::mce::ClientTexture, ::mce::ServerTexture> const& texture,
    ::OffscreenCaptureDescription const& offscreenCaptureDescription
);

LL_PLATVAL_SC(MCNAPI, MCAPI)
void renderMeshImmediately(
    ::ScreenContext&                     screenContext,
    ::Tessellator&                       tessellator,
    ::mce::MaterialPtr const&            material,
    ::OffscreenCaptureDescription const& offscreenCaptureDescription
);

MCNAPI void renderMeshImmediately(
    ::ScreenContext&                     screenContext,
    ::Tessellator&                       tessellator,
    ::mce::MaterialPtr const&            material,
    ::mce::ClientTexture const&          texture,
    ::OffscreenCaptureDescription const& offscreenCaptureDescription
);

#if defined(LL_PLAT_A)
MCNAPI ::SupplementaryFieldAutoGenerationMode
getFieldAutoGenerationMode(::mce::framebuilder::FrameBuilder const& frameBuilder);

MCNAPI void renderMeshImmediately(
    ::ScreenContext&                                                              screenContext,
    ::Tessellator&                                                                tessellator,
    ::mce::MaterialPtr const&                                                     material,
    ::std::initializer_list<::std::reference_wrapper<::mce::Texture const>> const textures
);
#endif
// NOLINTEND

} // namespace MeshHelpers

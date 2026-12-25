#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/BaseActorRenderer.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class BlockActor;
#if defined(LL_PLAT_A)
class ClientPBRTextureData;
#endif
class Model;
class ScreenContext;
class Tessellator;
class Vec3;
namespace dragon { struct RenderMetadata; }
namespace mce { class MaterialPtr; }
namespace mce { struct ClientTexture; }
struct ActorTextureInfo;
struct BlockActorRenderData;
struct NameTagRenderObject;
struct PBRTexturePtrs;
// clang-format on

class BlockActorRenderer : public ::BaseActorRenderer {
public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~BlockActorRenderer() /*override*/;

    virtual void render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) = 0;

    virtual void renderAlpha(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);

    virtual ::std::vector<::NameTagRenderObject> extractText(
        ::Tessellator&            tessellator,
        ::BlockActor&             entity,
        ::std::string const&      str,
        ::std::vector<int> const& widths,
        ::Vec3                    camTargetPos
    );
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::ClientPBRTextureData const&   actorTextureData
    ) const;

    MCNAPI void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::ClientPBRTextureData const&   actorTextureData,
        ::mce::MaterialPtr const&       forcedMaterial
    ) const;

    MCNAPI void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::ActorTextureInfo const&       actorTextureInfo
    ) const;
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::ActorTextureInfo const&       actorTextureInfo,
        ::mce::MaterialPtr const&       forcedMaterial,
        ::mce::ClientTexture const&     forcedTexture
    ) const;

#if defined(LL_PLAT_A)
    MCNAPI void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::mce::ClientTexture const&     texture
    ) const;

    MCNAPI void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::PBRTexturePtrs const&         actorTexturePtrs,
        ::mce::MaterialPtr const&       forcedMaterial,
        ::mce::ClientTexture const&     forcedTexture
    ) const;

    MCNAPI void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::mce::ClientTexture const&     texture,
        ::mce::MaterialPtr const&       forcedMaterial,
        ::mce::ClientTexture const&     forcedTexture
    ) const;
#endif
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::PBRTexturePtrs const&         actorTexturePtrs,
        ::mce::MaterialPtr const&       forcedMaterial,
        ::mce::ClientTexture const&     forcedTexture
    );

    MCNAPI static void _renderModel(
        ::ScreenContext&                screenContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Model&                        model,
        ::mce::ClientTexture const&     texture,
        ::mce::MaterialPtr const&       forcedMaterial,
        ::mce::ClientTexture const&     forcedTexture
    );
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCFOLD)
    void $renderAlpha(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::vector<::NameTagRenderObject> $extractText(
        ::Tessellator&            tessellator,
        ::BlockActor&             entity,
        ::std::string const&      str,
        ::std::vector<int> const& widths,
        ::Vec3                    camTargetPos
    );
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

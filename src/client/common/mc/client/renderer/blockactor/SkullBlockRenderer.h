#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/ActorTextureInfo.h"
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"

// auto generated forward declare list
// clang-format off
class ActorResourceDefinition;
class BaseActorRenderContext;
class BaseGameVersion;
class BlockActor;
class DragonHeadModel;
class Experiments;
class HashedString;
class PiglinHeadModel;
class SkeletonHeadModel;
class Vec3;
namespace dragon { struct RenderMetadata; }
namespace mce { class TextureGroup; }
namespace mce { struct ClientTexture; }
struct BlockActorRenderData;
// clang-format on

class SkullBlockRenderer : public ::BlockActorRenderer {
public:
    // member variables
    // NOLINTBEGIN
    ::mce::MaterialPtr                                      mGuiMaterial;
    ::mce::MaterialPtr                                      mGuiGlintMaterial;
    ::mce::MaterialPtr                                      mDragonGuiMaterial;
    ::mce::MaterialPtr                                      mDragonGuiGlintMaterial;
    ::ActorTextureInfo                                      mSkullTextures[7];
    ::mce::TexturePtr                                       mGlintTexture;
    ::std::array<::std::unique_ptr<::SkeletonHeadModel>, 7> mSkullGeometry;
    ::std::unique_ptr<::DragonHeadModel>                    mDragonHeadModel;
    ::std::unique_ptr<::PiglinHeadModel>                    mPiglinHeadModel;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;

    virtual ~SkullBlockRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI SkullBlockRenderer(
        ::std::shared_ptr<::ActorResourceDefinition> definition,
        ::std::shared_ptr<::mce::TextureGroup>       textureGroup,
        ::BaseGameVersion const&                     baseGameVersion,
        ::Experiments const&
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI SkullBlockRenderer(
        ::std::shared_ptr<::ActorResourceDefinition> const definition,
        ::std::shared_ptr<::mce::TextureGroup>             textureGroup,
        ::BaseGameVersion const&                           baseGameVersion,
        ::Experiments const&
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderInGui(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::BlockActor&,
        ::HashedString const& hashedString,
        float                 x,
        float                 y,
        float                 scale,
        float                 lightMultiplier,
        bool                  isGlint
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderSkull(
        ::BaseActorRenderContext&       entityRenderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::Vec3 const&                   pos,
        int                             face,
        float                           rot,
        ::HashedString const&           hashedString,
        ::mce::MaterialPtr const*       forcedMat,
        ::mce::ClientTexture const*     forcedTex,
        int                             breakingAmount,
        float                           animationValue,
        bool                            isGlint
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SkullBlockRenderer();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ActorResourceDefinition> definition,
        ::std::shared_ptr<::mce::TextureGroup>       textureGroup,
        ::BaseGameVersion const&                     baseGameVersion,
        ::Experiments const&
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::ActorResourceDefinition> const definition,
        ::std::shared_ptr<::mce::TextureGroup>             textureGroup,
        ::BaseGameVersion const&                           baseGameVersion,
        ::Experiments const&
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
    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

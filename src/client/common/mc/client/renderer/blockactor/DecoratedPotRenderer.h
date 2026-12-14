#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/model/models/DecoratedPotBase.h"
#include "mc/client/model/models/DecoratedPotFace.h"
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"
#include "mc/deps/minecraft_renderer/renderer/TexturePtr.h"
#include "mc/deps/minecraft_renderer/resources/PBRTexturePtrs.h"

// auto generated forward declare list
// clang-format off
class ActorResourceDefinition;
class BaseActorRenderContext;
class BlockPos;
class BlockSource;
class ItemStack;
class ScreenContext;
class Vec3;
namespace dragon { struct RenderMetadata; }
namespace mce { class MaterialPtr; }
namespace mce { class TextureGroup; }
namespace mce { struct ClientTexture; }
struct BlockActorRenderData;
struct Brightness;
// clang-format on

class DecoratedPotRenderer : public ::BlockActorRenderer {
public:
    // DecoratedPotRenderer inner types define
    enum class ModelMaterial : int {
        InWorld = 0,
        GUI     = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::DecoratedPotFace                          mBackFace;
    ::DecoratedPotFace                          mLeftFace;
    ::DecoratedPotFace                          mRightFace;
    ::DecoratedPotFace                          mFrontFace;
    ::DecoratedPotBase                          mPotBase;
    ::mce::TexturePtr                           mPotBaseTexture;
    ::PBRTexturePtrs                            mDefaultSideTexture;
    ::std::map<::std::string, ::PBRTexturePtrs> mActorTextures;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;

    virtual ~DecoratedPotRenderer() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI DecoratedPotRenderer(
        ::std::shared_ptr<::mce::TextureGroup> const       textureGroup,
        ::std::shared_ptr<::ActorResourceDefinition> const definition
    );
#endif

    MCNAPI void _renderFacesWithActorTexture(
        ::dragon::RenderMetadata const&       renderMetadata,
        ::ScreenContext&                      screenContext,
        ::std::array<::std::string, 4> const& sherdNames,
        ::mce::MaterialPtr const&             forcedMaterial,
        ::mce::ClientTexture const&           forcedTexture
    );

    MCNAPI void _setModelMaterial(::DecoratedPotRenderer::ModelMaterial const& modelMaterial);

#if defined(LL_PLAT_C)
    MCNAPI void renderInGui(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              decoratedPotItem,
        float                           x,
        float                           y,
        float                           scale,
        float                           lightMultiplier
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void renderInGui(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              decoratedPotItem,
        float const                     x,
        float const                     y,
        float const                     scale,
        float const                     lightMultiplier
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void renderInHand(
        ::BaseActorRenderContext&     renderContext,
        ::BlockActorRenderData const& blockEntityRenderData,
        bool                          isFirstPerson
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void renderInHand(
        ::BaseActorRenderContext&     renderContext,
        ::BlockActorRenderData const& blockEntityRenderData,
        bool const                    isFirstPerson
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void renderInItemFrame(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              decoratedPotItem,
        ::BlockSource&                  region,
        ::BlockPos const&               pos,
        ::Vec3 const&                   translation,
        float                           scale,
        bool                            ignoreLighting,
        ::Brightness                    lightEmission
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void renderInItemFrame(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              decoratedPotItem,
        ::BlockSource&                  region,
        ::BlockPos const&               pos,
        ::Vec3 const&                   translation,
        float                           scale,
        bool                            ignoreLighting,
        ::Brightness const              lightEmission
    );
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    DecoratedPotRenderer(
        ::std::shared_ptr<::mce::TextureGroup> const       textureGroup,
        ::std::shared_ptr<::ActorResourceDefinition> const definition
    );
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    DecoratedPotRenderer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::std::array<::std::string, 4> _getSherdsFromPotItem(::ItemStack const& decoratedPotItem);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(
        ::std::shared_ptr<::mce::TextureGroup> const       textureGroup,
        ::std::shared_ptr<::ActorResourceDefinition> const definition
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

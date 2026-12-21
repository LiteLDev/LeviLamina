#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/actor/ActorRenderer.h"
#include "mc/client/renderer/actor/IconBlitGlint.h"
#include "mc/client/renderer/actor/ItemRenderChunkType.h"
#include "mc/deps/minecraft_renderer/renderer/MaterialPtr.h"

// auto generated forward declare list
// clang-format off
class ActorRenderData;
class BannerBlockActor;
class BaseActorRenderContext;
class Block;
class BlockGraphics;
class BlockTessellator;
class ConduitBlockActor;
class DecoratedPotBlockActor;
class ItemActor;
class ItemGraphics;
class ItemStack;
class ShulkerBoxBlockActor;
class SkullBlockActor;
namespace mce { class TextureGroup; }
namespace mce { class TexturePtr; }
struct TextureUVCoordinateSet;
// clang-format on

class ItemRenderer : public ::ActorRenderer {
public:
    // ItemRenderer inner types declare
    // clang-format off
    struct GuiBlockDefaultTransform;
    struct GuiItemPopTransform;
    // clang-format on

    // ItemRenderer inner types define
    struct GuiBlockDefaultTransform {};

    struct GuiItemPopTransform {
    public:
        // member variables
        // NOLINTBEGIN
        ::ll::UntypedStorage<4, 12> mUnkbcc0e0;
        ::ll::UntypedStorage<4, 4>  mUnk55759d;
        ::ll::UntypedStorage<4, 4>  mUnk81ea3b;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        GuiItemPopTransform& operator=(GuiItemPopTransform const&);
        GuiItemPopTransform();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::unique_ptr<::BlockTessellator>       mBlockTessellator;
    float                                       mRandomFloats[16];
    ::std::unordered_map<short, ::ItemGraphics> mItemGraphics;
    ::mce::MaterialPtr                          mUIBlitMaterial;
    ::mce::MaterialPtr                          mUIIconBlitMaterial;
    ::mce::MaterialPtr                          mUIIconBlitMaterialMultiColorTint;
    ::mce::MaterialPtr                          mUIIconUnblitMaterial;
    ::mce::MaterialPtr                          mUIIconBlitGlintMaterial;
    ::mce::MaterialPtr                          mEntityAlphatestChangeColorMaterial;
    ::mce::MaterialPtr                          mEntityAlphatestChangeColorGlintMaterial;
    ::mce::MaterialPtr                          mEntityAlphatestMultiColorTintMaterial;
    ::std::unique_ptr<::BannerBlockActor>       mBannerEntity;
    ::std::unique_ptr<::DecoratedPotBlockActor> mDecoratedPotBlockEntity;
    ::std::unique_ptr<::SkullBlockActor>        mSkullEntity;
    ::std::unique_ptr<::ConduitBlockActor>      mConduitEntity;
    ::std::unique_ptr<::ShulkerBoxBlockActor>   mShulkerBoxEntity;
    bool                                        mSupportsNewVertexFormat;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ItemRenderer() /*override*/;

    virtual void render(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ItemRenderer(::std::shared_ptr<::mce::TextureGroup> textureGroup, bool supportsNewVertexFormat);

    MCNAPI void _renderBannerItem(
        ::BaseActorRenderContext& renderContext,
        ::ItemStack const&        item,
        ::ItemActor&              itemEntity,
        bool                      isItem,
        float                     actorFrameAlpha
    );

    MCNAPI void _renderDecoratedPotItem(
        ::BaseActorRenderContext& renderContext,
        ::ItemStack const&        item,
        ::ItemActor&              itemEntity,
        bool                      isItem
    );

#if defined(LL_PLAT_C)
    MCNAPI void _renderGuiBlockTypeItem(
        ::BaseActorRenderContext& renderContext,
        ::ItemStack const&        item,
        ::BlockGraphics const*    blockGraphics,
        ::mce::TexturePtr const&  texture,
        float                     x,
        float                     y,
        float                     lightMultiplier,
        float                     alphaMultiplier,
        float                     scale,
        float                     pickupPopPercentage,
        int                       zOrder
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderGuiBlockTypeItem(
        ::BaseActorRenderContext& renderContext,
        ::ItemStack const&        item,
        ::BlockGraphics const*    blockGraphics,
        ::mce::TexturePtr const&  texture,
        float                     x,
        float                     y,
        float                     lightMultiplier,
        float                     alphaMultiplier,
        float                     scale,
        float const               pickupPopPercentage,
        int const                 zOrder
    );
#endif

#if defined(LL_PLAT_C)
    MCNAPI void _renderGuiDataDrivenBlockItem(
        ::BaseActorRenderContext& renderContext,
        ::Block const*            block,
        float                     x,
        float                     y,
        float                     scale,
        float                     squeezeAmount,
        int                       zOrder
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderGuiDataDrivenBlockItem(
        ::BaseActorRenderContext& renderContext,
        ::Block const*            block,
        float                     x,
        float                     y,
        float                     scale,
        float const               squeezeAmount,
        int const                 zOrder
    );
#endif

#if defined(LL_PLAT_C)
    MCAPI void _renderItemGroup(
        ::BaseActorRenderContext& renderContext,
        ::ItemActor&              itemEntity,
        int                       itemCount,
        float                     scaleValue,
        float                     frameAlpha,
        bool                      useMatrixAsIs
    ) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _renderItemGroup(
        ::BaseActorRenderContext& renderContext,
        ::ItemActor&              itemEntity,
        int                       itemCount,
        float                     scaleValue,
        float                     frameAlpha,
        bool const                useMatrixAsIs
    ) const;

    MCNAPI void clearDataDrivenRenderers();
#endif

    MCNAPI void forceGraphicsLoad();

    MCNAPI ::ItemGraphics& getGraphics(::ItemStack const& item);

#if defined(LL_PLAT_C)
    MCAPI void iconBlit(
        ::BaseActorRenderContext&       renderContext,
        ::mce::TexturePtr const&        texture,
        float                           x,
        float                           y,
        float                           z,
        ::TextureUVCoordinateSet const& iconTextureCoord,
        float                           w,
        float                           h,
        float                           lightMultiplier,
        float                           alphaMultiplier,
        int                             colorMultiplier,
        int                             secondaryColorMultiplier,
        float                           xscale,
        float                           yscale,
        ::IconBlitGlint                 iconBlitGlint,
        bool                            useMultiColorTextureTinting
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void iconBlit(
        ::BaseActorRenderContext&       renderContext,
        ::mce::TexturePtr const&        texture,
        float                           x,
        float                           y,
        float                           z,
        ::TextureUVCoordinateSet const& iconTextureCoord,
        float                           w,
        float                           h,
        float                           lightMultiplier,
        float                           alphaMultiplier,
        int                             colorMultiplier,
        int                             secondaryColorMultiplier,
        float                           xscale,
        float                           yscale,
        ::IconBlitGlint const           iconBlitGlint,
        bool const                      useMultiColorTextureTinting
    );
#endif

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderGuiItemInChunk(
        ::BaseActorRenderContext&                        renderContext,
        ::ItemRenderChunkType                            itemRenderChunkType,
        ::ItemStack const&                               item,
        float                                            x,
        float                                            y,
        float                                            lightMultiplier,
        float                                            alphaMultiplier,
        float                                            scale,
        int                                              frame,
        bool                                             allowAnimation,
        int                                              zOrder,
        ::std::optional<::TextureUVCoordinateSet> const& customIconUVCoords
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void renderGuiItemNew(
        ::BaseActorRenderContext& renderContext,
        ::ItemStack const&        item,
        int                       frame,
        float                     x,
        float                     y,
        bool                      renderEnchantmentFoil,
        float                     transparency,
        float                     lightMultiplier,
        float                     scale,
        int                       zOrder
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ItemRenderer();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _renderShieldItem(
        ::BaseActorRenderContext& renderContext,
        ::ItemStack const&        item,
        ::ItemActor&              itemEntity,
        float                     actorFrameAlpha
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::ItemRenderer::GuiItemPopTransform
    computeGuiItemPopTransform(float x, float y, float scale, float pickupPopPercentage);
#endif
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::std::shared_ptr<::mce::TextureGroup> textureGroup, bool supportsNewVertexFormat);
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
    void $render(::BaseActorRenderContext& renderContext, ::ActorRenderData& entityRenderData);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

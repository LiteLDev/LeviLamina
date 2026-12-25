#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/renderer/blockactor/BlockActorRenderer.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class BlockPos;
class BlockSource;
class BlockType;
class ItemStack;
class SerializedActorBlockActor;
class SerializedActorModel;
namespace dragon { struct RenderMetadata; }
struct ActorTextureInfo;
struct BlockActorRenderData;
struct Brightness;
// clang-format on

class SerializedActorRenderer : public ::BlockActorRenderer {
public:
    // SerializedActorRenderer inner types declare
    // clang-format off
    struct RenderData;
    // clang-format on

    // SerializedActorRenderer inner types define
    enum class RenderType : uchar {
        World     = 0,
        ItemFrame = 1,
        Hand      = 2,
        Gui       = 3,
    };

    struct RenderData {
    public:
        // member variables
        // NOLINTBEGIN
        ::ActorTextureInfo const& mTexture;
        ::SerializedActorModel&   mModel;
        float                     yOffset;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        RenderData& operator=(RenderData const&);
        RenderData();
#endif
        // NOLINTEND
    };

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData) /*override*/;

    virtual ::SerializedActorRenderer::RenderData getRenderData(
        ::SerializedActorRenderer::RenderType type,
        ::BlockType const&                    block,
        ::SerializedActorBlockActor const*    entity,
        ::ItemStack const*                    item
    ) = 0;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void renderInGui(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              item,
        float                           x,
        float                           y,
        float                           scale,
        float                           lightMultiplier
    );

    MCNAPI void renderInHand(
        ::BaseActorRenderContext&     renderContext,
        ::BlockActorRenderData const& blockEntityRenderData,
        ::ItemStack const&            item,
        bool                          isFirstPerson,
        bool                          isInHandItem
    );

#if defined(LL_PLAT_C)
    MCNAPI void renderInItemFrame(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              item,
        ::BlockSource&                  region,
        ::BlockPos const&               pos,
        bool                            ignoreLighting,
        ::Brightness                    lightEmission
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void renderInItemFrame(
        ::BaseActorRenderContext&       renderContext,
        ::dragon::RenderMetadata const& renderMetadata,
        ::ItemStack const&              item,
        ::BlockSource&                  region,
        ::BlockPos const&               pos,
        bool                            ignoreLighting,
        ::Brightness const              lightEmission
    );
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $render(::BaseActorRenderContext& renderContext, ::BlockActorRenderData& blockEntityRenderData);
    // NOLINTEND
};

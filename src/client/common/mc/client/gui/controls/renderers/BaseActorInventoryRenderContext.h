#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/renderers/IInventoryItemRendererRenderContext.h"
#include "mc/client/renderer/actor/ItemRenderChunkType.h"

// auto generated forward declare list
// clang-format off
class BaseActorRenderContext;
class ItemStack;
struct TextureUVCoordinateSet;
// clang-format on

class BaseActorInventoryRenderContext : public ::IInventoryItemRendererRenderContext {
public:
    // member variables
    // NOLINTBEGIN
    ::BaseActorRenderContext& mContext;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void setHUDOpacity(float opacity) /*override*/;

    virtual void renderGuiItemInChunk(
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
    ) /*override*/;

    virtual ~BaseActorInventoryRenderContext() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit BaseActorInventoryRenderContext(::BaseActorRenderContext& context);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit BaseActorInventoryRenderContext(::BaseActorRenderContext& context);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    BaseActorInventoryRenderContext& operator=(BaseActorInventoryRenderContext const&);
    BaseActorInventoryRenderContext();
    BaseActorInventoryRenderContext(BaseActorInventoryRenderContext const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::BaseActorRenderContext& context);
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $setHUDOpacity(float opacity);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void $renderGuiItemInChunk(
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
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

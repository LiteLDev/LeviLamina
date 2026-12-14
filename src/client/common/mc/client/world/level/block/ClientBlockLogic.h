#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/model/FitToFrame.h"
#include "mc/platform/brstd/move_only_function.h"
#include "mc/world/item/ItemTransformType.h"
#endif
#include "mc/world/level/block/BlockRenderLayer.h"

// auto generated forward declare list
// clang-format off
class Block;
#if defined(LL_PLAT_A)
class BlockGraphics;
#endif
class BlockPos;
class BlockSource;
#if defined(LL_PLAT_A)
class BlockType;
class Matrix;
#endif
class TextureAtlas;
class TextureAtlasItem;
namespace mce { class Color; }
#if defined(LL_PLAT_A)
struct BlockBakedEmbeddedVisualComponent;
#endif
struct BlockBakedMaterialDataComponent;
#if defined(LL_PLAT_A)
struct BlockComponentFinalizerForRendererContext;
#endif
// clang-format on

namespace ClientBlockLogic {

// functions
// NOLINTBEGIN
MCNAPI ::BlockRenderLayer getItemVisualRenderLayer(::Block const& block);

MCNAPI ::BlockRenderLayer getRenderLayer(::Block const& block);

MCNAPI ::BlockRenderLayer getRenderLayer(::Block const& block, ::BlockSource& region, ::BlockPos const& pos);

MCNAPI ::std::vector<::mce::Color>
initGrassSideColorsFromAtlas(::TextureAtlas const& atlas, ::TextureAtlasItem const& atlasItem);

MCNAPI ::BlockBakedMaterialDataComponent const* tryGetBakedItemMaterialData(::Block const& block);

MCNAPI ::BlockBakedMaterialDataComponent const* tryGetBakedMaterialData(::Block const& block);

MCNAPI bool useNewTessellation(::Block const& block);

#if defined(LL_PLAT_A)
MCNAPI ::brstd::move_only_function<void(::BlockType&)>
createFinalizerForRendering(::BlockComponentFinalizerForRendererContext context);

MCNAPI ::FitToFrame fitGuiItemToFrame(::Block const& block);

MCNAPI float getAmbientOcclusionExponent(::Block const& block);

MCNAPI ::BlockGraphics const* getBlockGraphics(::Block const& block);

MCNAPI ::Matrix getItemDisplayTransform(::Block const& block, ::ItemTransformType type);

MCNAPI ::Matrix const& getTransformMatrix(::Block const& block);

MCNAPI ::BlockBakedEmbeddedVisualComponent const* tryGetBakedEmbeddedVisuals(::Block const& block);
#endif
// NOLINTEND

} // namespace ClientBlockLogic

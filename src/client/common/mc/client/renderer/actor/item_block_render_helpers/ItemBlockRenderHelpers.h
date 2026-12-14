#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorRenderDispatcher;
class BaseActorRenderContext;
class BlockPos;
class BlockSource;
class Item;
class ItemStack;
class Vec3;
namespace ItemBlockActorHelpers { struct SpriteCalculatorRefs; }
namespace ItemBlockRenderHelpers { struct DrawItemArguments; }
namespace ItemBlockRenderHelpers { struct ItemTransformData; }
namespace dragon { struct RenderMetadata; }
struct Brightness;
// clang-format on

namespace ItemBlockRenderHelpers {

// functions
// NOLINTBEGIN
MCNAPI void drawItem(
    ::ItemBlockRenderHelpers::DrawItemArguments const&   drawItemArguments,
    ::ItemBlockActorHelpers::SpriteCalculatorRefs const& spriteCalculators,
    uchar                                                facing,
    ::ItemBlockRenderHelpers::ItemTransformData const&   transform,
    float                                                rotation,
    bool                                                 mapAsItem
);

MCNAPI void renderBannerItem(
    ::BaseActorRenderContext&      renderContext,
    ::dragon::RenderMetadata const renderMetadata,
    ::ItemStack const&             itemInstance,
    ::BlockPos const&              position,
    ::Vec3 const&                  translation,
    float                          scale,
    ::BlockSource&                 region,
    bool const                     itemIgnoreLighting,
    ::Brightness const             lightEmission,
    float const                    frameAlpha
);

MCNAPI void renderCopperGolemStatueItem(
    ::BaseActorRenderContext&      renderContext,
    ::dragon::RenderMetadata const renderMetadata,
    ::ItemStack const&             item,
    ::BlockPos const&              position,
    ::Vec3 const&                  translation,
    float const                    scale,
    ::BlockSource&                 region,
    bool const                     ignoreLighting,
    ::Brightness const             lightEmission
);

MCNAPI void renderDecoratedPotItem(
    ::BaseActorRenderContext&      renderContext,
    ::dragon::RenderMetadata const renderMetadata,
    ::ItemStack const&             itemInstance,
    ::BlockPos const&              position,
    ::Vec3 const&                  translation,
    float                          scale,
    ::BlockSource&                 region,
    bool const                     ignoreLighting,
    ::Brightness const             lightEmission
);

MCNAPI void renderGenericItem(
    ::BaseActorRenderContext&                            renderContext,
    ::dragon::RenderMetadata const                       renderMetadata,
    ::ItemStack const&                                   itemInstance,
    ::Item const*                                        item,
    ::ItemBlockActorHelpers::SpriteCalculatorRefs const& spriteCalculators,
    ::BlockSource&                                       region,
    ::BlockPos const&                                    pos,
    uchar                                                facing,
    ::Vec3 const&                                        translation,
    float                                                scale,
    bool const                                           itemIgnoreLighting,
    ::Brightness const                                   lightEmission,
    float const                                          frameAlpha
);

MCNAPI void renderMapItem(
    ::BaseActorRenderContext&                  renderContext,
    ::std::shared_ptr<::ActorRenderDispatcher> actorRenderDispatcher,
    ::ItemStack const&                         itemInstance,
    ::BlockPos const&                          position,
    ::Vec3 const&                              translation,
    float                                      scale,
    ::BlockSource&                             region,
    bool const                                 ignoreLighting,
    ::Brightness const                         lightEmission
);

MCNAPI void renderPhotoItem(
    ::BaseActorRenderContext&                  renderContext,
    ::std::shared_ptr<::ActorRenderDispatcher> actorRenderDispatcher,
    ::ItemStack const&                         itemInstance,
    ::BlockPos const&                          position,
    ::BlockSource&                             region,
    bool const                                 ignoreLighting
);

MCNAPI void renderShieldItem(
    ::BaseActorRenderContext&                  renderContext,
    ::dragon::RenderMetadata const             renderMetadata,
    ::std::shared_ptr<::ActorRenderDispatcher> actorRenderDispatcher,
    ::ItemStack const&                         itemInstance,
    ::BlockPos const&                          position,
    ::Vec3 const&                              translation,
    float                                      scale,
    ::BlockSource&                             region,
    bool const                                 itemIgnoreLighting,
    ::Brightness const                         lightEmission,
    float const                                frameAlpha
);

MCNAPI void renderSkullItem(
    ::BaseActorRenderContext&      renderContext,
    ::dragon::RenderMetadata const renderMetadata,
    ::ItemStack const&             itemInstance,
    ::BlockPos const&              position,
    ::Vec3 const&                  translation,
    float                          scale,
    ::BlockSource&                 region,
    bool const                     itemIgnoreLighting,
    ::Brightness const             lightEmission,
    float const                    frameAlpha
);
// NOLINTEND

} // namespace ItemBlockRenderHelpers

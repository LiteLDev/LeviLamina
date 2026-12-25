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

#if defined(LL_PLAT_C)
MCNAPI void renderBannerItem(
    ::BaseActorRenderContext& renderContext,
    ::dragon::RenderMetadata  renderMetadata,
    ::ItemStack const&        itemInstance,
    ::BlockPos const&         position,
    ::Vec3 const&             translation,
    float                     scale,
    ::BlockSource&            region,
    bool                      itemIgnoreLighting,
    ::Brightness              lightEmission,
    float                     frameAlpha
);
#endif

#if defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_C)
MCNAPI void renderCopperGolemStatueItem(
    ::BaseActorRenderContext& renderContext,
    ::dragon::RenderMetadata  renderMetadata,
    ::ItemStack const&        item,
    ::BlockPos const&         position,
    ::Vec3 const&             translation,
    float                     scale,
    ::BlockSource&            region,
    bool                      ignoreLighting,
    ::Brightness              lightEmission
);
#endif

#if defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_C)
MCNAPI void renderDecoratedPotItem(
    ::BaseActorRenderContext& renderContext,
    ::dragon::RenderMetadata  renderMetadata,
    ::ItemStack const&        itemInstance,
    ::BlockPos const&         position,
    ::Vec3 const&             translation,
    float                     scale,
    ::BlockSource&            region,
    bool                      ignoreLighting,
    ::Brightness              lightEmission
);
#endif

#if defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_C)
MCNAPI void renderGenericItem(
    ::BaseActorRenderContext&                            renderContext,
    ::dragon::RenderMetadata                             renderMetadata,
    ::ItemStack const&                                   itemInstance,
    ::Item const*                                        item,
    ::ItemBlockActorHelpers::SpriteCalculatorRefs const& spriteCalculators,
    ::BlockSource&                                       region,
    ::BlockPos const&                                    pos,
    uchar                                                facing,
    ::Vec3 const&                                        translation,
    float                                                scale,
    bool                                                 itemIgnoreLighting,
    ::Brightness                                         lightEmission,
    float                                                frameAlpha
);
#endif

#if defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_C)
MCNAPI void renderMapItem(
    ::BaseActorRenderContext&                  renderContext,
    ::std::shared_ptr<::ActorRenderDispatcher> actorRenderDispatcher,
    ::ItemStack const&                         itemInstance,
    ::BlockPos const&                          position,
    ::Vec3 const&                              translation,
    float                                      scale,
    ::BlockSource&                             region,
    bool                                       ignoreLighting,
    ::Brightness                               lightEmission
);
#endif

#if defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_C)
MCNAPI void renderPhotoItem(
    ::BaseActorRenderContext&                  renderContext,
    ::std::shared_ptr<::ActorRenderDispatcher> actorRenderDispatcher,
    ::ItemStack const&                         itemInstance,
    ::BlockPos const&                          position,
    ::BlockSource&                             region,
    bool                                       ignoreLighting
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void renderPhotoItem(
    ::BaseActorRenderContext&                  renderContext,
    ::std::shared_ptr<::ActorRenderDispatcher> actorRenderDispatcher,
    ::ItemStack const&                         itemInstance,
    ::BlockPos const&                          position,
    ::BlockSource&                             region,
    bool const                                 ignoreLighting
);
#endif

#if defined(LL_PLAT_C)
MCNAPI void renderShieldItem(
    ::BaseActorRenderContext&                  renderContext,
    ::dragon::RenderMetadata                   renderMetadata,
    ::std::shared_ptr<::ActorRenderDispatcher> actorRenderDispatcher,
    ::ItemStack const&                         itemInstance,
    ::BlockPos const&                          position,
    ::Vec3 const&                              translation,
    float                                      scale,
    ::BlockSource&                             region,
    bool                                       itemIgnoreLighting,
    ::Brightness                               lightEmission,
    float                                      frameAlpha
);
#endif

#if defined(LL_PLAT_A)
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
#endif

#if defined(LL_PLAT_C)
MCNAPI void renderSkullItem(
    ::BaseActorRenderContext& renderContext,
    ::dragon::RenderMetadata  renderMetadata,
    ::ItemStack const&        itemInstance,
    ::BlockPos const&         position,
    ::Vec3 const&             translation,
    float                     scale,
    ::BlockSource&            region,
    bool                      itemIgnoreLighting,
    ::Brightness              lightEmission,
    float                     frameAlpha
);
#endif

#if defined(LL_PLAT_A)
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
#endif
// NOLINTEND

} // namespace ItemBlockRenderHelpers

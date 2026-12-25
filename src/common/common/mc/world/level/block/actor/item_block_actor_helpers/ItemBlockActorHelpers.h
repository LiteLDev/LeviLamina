#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_S)
class Actor;
#endif
class BlockPos;
class BlockSource;
class ItemStackBase;
class WeakEntityRef;
namespace ItemBlockActorHelpers { struct SpriteCalculatorRefs; }
// clang-format on

namespace ItemBlockActorHelpers {

// functions
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI void tickSpriteCalculators(
    ::ItemStackBase const&                         item,
    ::ItemBlockActorHelpers::SpriteCalculatorRefs& spriteCalculators,
    ::BlockSource const&                           region,
    ::BlockPos const&                              pos,
    uchar                                          dir,
    bool                                           instant
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void tickSpriteCalculators(
    ::ItemStackBase const&                         item,
    ::ItemBlockActorHelpers::SpriteCalculatorRefs& spriteCalculators,
    ::BlockSource const&                           region,
    ::BlockPos const&                              pos,
    uchar const                                    dir,
    bool                                           instant
);
#endif

MCNAPI bool tryDestroyDisplayEntitiy(::WeakEntityRef& displayEntityRef, ::BlockSource& region);

#if !defined(LL_PLAT_A)
MCNAPI void updateSpriteCalculators(
    ::ItemStackBase const&                               item,
    ::ItemBlockActorHelpers::SpriteCalculatorRefs const& spriteCalculators,
    ::BlockSource const&                                 region,
    ::BlockPos const&                                    pos,
    uchar                                                dir
);
#endif

#if defined(LL_PLAT_A)
MCNAPI void updateSpriteCalculators(
    ::ItemStackBase const&                               item,
    ::ItemBlockActorHelpers::SpriteCalculatorRefs const& spriteCalculators,
    ::BlockSource const&                                 region,
    ::BlockPos const&                                    pos,
    uchar const                                          dir
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI ::Actor*
tryGetOrCreateDisplayEntity(::WeakEntityRef& displayEntityRef, ::BlockSource& region, ::BlockPos const& pos);
#endif
// NOLINTEND

} // namespace ItemBlockActorHelpers

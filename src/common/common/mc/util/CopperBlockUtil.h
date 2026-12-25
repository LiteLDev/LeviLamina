#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/world/item/HandSlot.h"
#if defined(LL_PLAT_A)
#include "mc/world/level/block/CopperType.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_A)
class Block;
#endif
class BlockPos;
class BlockSource;
class Player;
#if !defined(LL_PLAT_S)
class Vec3;
#endif
#if defined(LL_PLAT_A)
namespace BlockEvents { class BlockRandomTickEvent; }
#endif
#if !defined(LL_PLAT_S)
namespace mce { class Color; }
#endif
struct CopperBehavior;
// clang-format on

namespace CopperBlockUtil {

// functions
// NOLINTBEGIN
MCNAPI bool tryDecrementAge(::BlockSource& region, ::BlockPos const& pos, ::CopperBehavior const& behavior);

#if !defined(LL_PLAT_A)
MCNAPI bool tryIncrementAge(
    ::BlockSource&          region,
    ::BlockPos const&       pos,
    float                   dailyChance,
    float                   oxidizeChance,
    ::CopperBehavior const& behavior
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tryIncrementAge(
    ::BlockSource&          region,
    ::BlockPos const&       pos,
    float const             dailyChance,
    float const             oxidizeChance,
    ::CopperBehavior const& behavior
);
#endif

MCNAPI bool tryLightningHitBlock(::BlockSource& region, ::BlockPos const& pos, ::CopperBehavior const& behavior);

#if !defined(LL_PLAT_A)
MCNAPI bool tryUseBlock(
    ::Player&               player,
    ::BlockPos const&       pos,
    bool                    consumeTool,
    ::HandSlot              handSlot,
    ::CopperBehavior const& behavior
);
#endif

#if defined(LL_PLAT_A)
MCNAPI bool tryUseBlock(
    ::Player&               player,
    ::BlockPos const&       pos,
    bool const              consumeTool,
    ::HandSlot const        handSlot,
    ::CopperBehavior const& behavior
);
#endif

#if !defined(LL_PLAT_S)
MCNAPI void emitScrapeParticlesAroundPosition(::BlockSource& region, ::Vec3 const& pos);

MCNAPI void emitWaxParticlesAroundPosition(::BlockSource& region, ::Vec3 const& pos, ::mce::Color const& color);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::std::string_view getCopperTypeName(::CopperType type);

MCNAPI void
becomeWaxed(::BlockSource& region, ::BlockPos const& pos, ::Block const& block, ::CopperBehavior const& behavior);

MCNAPI bool tryRandomTickBlock(::BlockEvents::BlockRandomTickEvent& eventData, ::CopperBehavior const& behavior);
#endif
// NOLINTEND

} // namespace CopperBlockUtil

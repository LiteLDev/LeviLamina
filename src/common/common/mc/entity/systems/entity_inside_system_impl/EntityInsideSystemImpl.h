#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
#if !defined(LL_PLAT_A)
class Vec3;
#endif
struct BlockMovementSlowdownAppliedComponent;
struct BlockMovementSlowdownImmunityComponent;
struct BlockMovementSlowdownMultiplierComponent;
struct CactusBlockFlag;
struct EndPortalBlockFlag;
struct FreezingComponent;
struct HoneyBlockFlag;
struct IgnoresEntityInsideFlagComponent;
struct InsideBubbleColumnBlockComponent;
struct InsideGenericBlockComponent;
struct InsideOnewayBlockComponent;
struct PowderSnowBlockFlag;
struct SweetBerryBushBlockFlag;
struct WaterlilyBlockFlag;
struct WebBlockFlag;
template <typename T0> class Optional;
template <typename T0> struct InsideBlockWithPosAndBlockComponent;
template <typename T0> struct InsideBlockWithPosComponent;
template <typename... T0> class EntityModifier;
// clang-format on

namespace EntityInsideSystemImpl {

// functions
// NOLINTBEGIN
MCNAPI void tickPowderSnowMovementSlowdown(
    ::StrictEntityContext const&                                        entity,
    ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag> const& insidePowderSnowBlockComponent,
    ::BlockMovementSlowdownMultiplierComponent&                         blockMovementSlowdownMultiplierComponent,
    ::Optional<::BlockMovementSlowdownImmunityComponent const>          immunityComponent,
    ::EntityModifier<
        ::BlockMovementSlowdownAppliedComponent,
        ::FreezingComponent,
        ::IgnoresEntityInsideFlagComponent,
        ::InsideBubbleColumnBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
        ::InsideGenericBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
        ::InsideOnewayBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>> const& modifier
);

MCNAPI void tickWebMovementSlowdown(
    ::StrictEntityContext const&                                 entity,
    ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag> const& insideWebBlockComponent,
    ::BlockMovementSlowdownMultiplierComponent&                  blockMovementSlowdownMultiplierComponent,
    ::Optional<::BlockMovementSlowdownImmunityComponent const>   immunityComponent,
    ::EntityModifier<
        ::BlockMovementSlowdownAppliedComponent,
        ::FreezingComponent,
        ::IgnoresEntityInsideFlagComponent,
        ::InsideBubbleColumnBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::CactusBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::EndPortalBlockFlag>,
        ::InsideGenericBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::HoneyBlockFlag>,
        ::InsideOnewayBlockComponent,
        ::InsideBlockWithPosAndBlockComponent<::PowderSnowBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::SweetBerryBushBlockFlag>,
        ::InsideBlockWithPosComponent<::WaterlilyBlockFlag>,
        ::InsideBlockWithPosAndBlockComponent<::WebBlockFlag>> const& modifier
);
// NOLINTEND

// static variables
// NOLINTBEGIN
#if !defined(LL_PLAT_A)
MCNAPI ::Vec3 const& POWDER_SNOW_SLOWDOWN();

MCNAPI ::Vec3 const& WEB_SLOWDOWN();
#endif
// NOLINTEND

} // namespace EntityInsideSystemImpl

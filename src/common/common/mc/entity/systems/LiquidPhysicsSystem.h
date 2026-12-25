#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
struct AABBShapeComponent;
struct ItemActorFlagComponent;
struct LiquidBlockEntry;
struct StateVectorComponent;
struct SubBBsComponent;
struct TickingSystemWithInfo;
struct UpdateWaterStateRequestComponent;
template <typename T0> class Optional;
// clang-format on

namespace LiquidPhysicsSystem {

// functions
// NOLINTBEGIN
MCNAPI void _liquidBlockFetch(
    ::StrictEntityContext const&,
    ::StateVectorComponent&                    stateVector,
    ::UpdateWaterStateRequestComponent&        request,
    ::AABBShapeComponent const&                aabbShape,
    ::SubBBsComponent const&                   subBBs,
    ::Optional<::ItemActorFlagComponent const> maybeItem,
    ::std::vector<::LiquidBlockEntry>&         scratch,
    ::IConstBlockSource const&                 region
);

#if !defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createFilterSystem(bool isClientSide);
#endif

#if defined(LL_PLAT_A)
MCNAPI ::TickingSystemWithInfo createFilterSystem(bool const isClientSide);

MCNAPI ::TickingSystemWithInfo createLiquidFetchingSystem();
#endif
// NOLINTEND

} // namespace LiquidPhysicsSystem

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct FallDistanceComponent;
struct InterpolateMovementNeededComponent;
struct MobFlagComponent;
struct StateVectorComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> struct Include;
#endif
// clang-format on

class LadderResetFallDamageSystem {
public:
    // LadderResetFallDamageSystem inner types define
#if !defined(LL_PLAT_A)
    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::MobFlagComponent>,
        ::AABBShapeComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::FallDistanceComponent,
        ::Optional<::CanStandOnPowderSnowComponent const>,
        ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const>>;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createLadderResetFallDamageSystem();
#endif
    // NOLINTEND
};

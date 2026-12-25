#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class NavigationComponent;
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorRotationComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct FallDistanceComponent;
struct LavaTravelFlagComponent;
struct MobTravelComponent;
struct StateVectorComponent;
#endif
struct TickingSystemWithInfo;
#if !defined(LL_PLAT_A)
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> struct Include;
#endif
// clang-format on

class LavaMoveSystem {
public:
    // LavaMoveSystem inner types define
#if !defined(LL_PLAT_A)
    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::LavaTravelFlagComponent>,
        ::Optional<::NavigationComponent const>,
        ::AABBShapeComponent const,
        ::ActorRotationComponent const,
        ::ActorDataFlagComponent const,
        ::FallDistanceComponent,
        ::MobTravelComponent,
        ::StateVectorComponent,
        ::Optional<::CanStandOnPowderSnowComponent const>,
        ::Optional<::CanStandOnPowderSnowFromEquipmentComponent const>>;
#endif

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::TickingSystemWithInfo createLavaMoveSystem();
    // NOLINTEND
};

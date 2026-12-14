#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct AABBShapeComponent;
struct CollidableMobNearFlagComponent;
struct CollisionFlagComponent;
struct HorizontalCollisionFlagComponent;
struct MoveRequestComponent;
struct MovementAbilitiesComponent;
struct OffsetsComponent;
struct OnGroundFlagComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VerticalCollisionFlagComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
// clang-format on

struct FinalizeMoveSystem {
public:
    // FinalizeMoveSystem inner types define
    using FinalizeMoveModifer = ::EntityModifier<
        ::OnGroundFlagComponent,
        ::CollisionFlagComponent,
        ::HorizontalCollisionFlagComponent,
        ::VerticalCollisionFlagComponent,
        ::CollidableMobNearFlagComponent>;

    using FinalizeMoveView = ::ViewT<
        ::StrictEntityContext,
        ::AABBShapeComponent const,
        ::MoveRequestComponent const,
        ::OffsetsComponent const,
        ::StateVectorComponent,
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::MovementAbilitiesComponent const>>;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo create();
#endif
    // NOLINTEND
};

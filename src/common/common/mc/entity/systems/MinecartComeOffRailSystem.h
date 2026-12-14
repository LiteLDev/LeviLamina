#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct InterpolateMovementNeededComponent;
struct MoveRequestComponent;
struct OnGroundFlagComponent;
struct RailMovementComponent;
struct SnapOnRailComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

class MinecartComeOffRailSystem {
public:
    // MinecartComeOffRailSystem inner types define
    using SystemView = ::ViewT<
        ::StrictEntityContext,
        ::Exclude<::SnapOnRailComponent>,
        ::Include<::InterpolateMovementNeededComponent>,
        ::RailMovementComponent const,
        ::StateVectorComponent,
        ::Optional<::OnGroundFlagComponent const>>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _minecartComeOffRailSystem(
        ::StrictEntityContext&                          context,
        ::RailMovementComponent const&                  railMovementComponent,
        ::StateVectorComponent&                         stateVectorComponent,
        ::Optional<::OnGroundFlagComponent const>       onGroundFlagComponent,
        ::EntityModifier<::MoveRequestComponent> const& mod
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};

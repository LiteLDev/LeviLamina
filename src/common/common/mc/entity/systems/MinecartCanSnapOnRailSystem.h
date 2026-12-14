#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class IConstBlockSource;
class StrictEntityContext;
#if !defined(LL_PLAT_A)
struct InterpolateMovementNeededComponent;
struct RailMovementComponent;
#endif
struct SnapOnRailComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
template <typename T0, typename... T1> class ViewT;
#endif
template <typename... T0> class EntityModifier;
#if !defined(LL_PLAT_A)
template <typename... T0> struct Include;
#endif
// clang-format on

struct MinecartCanSnapOnRailSystem {
public:
    // MinecartCanSnapOnRailSystem inner types define
#if !defined(LL_PLAT_A)
    using SystemView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::RailMovementComponent>,
        ::StateVectorComponent const>;
#endif

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _checkCanSnapOnRail(
        ::StrictEntityContext const&                   context,
        ::StateVectorComponent const&                  stateVectorComponent,
        ::EntityModifier<::SnapOnRailComponent> const& mod,
        ::IConstBlockSource const&                     constBlockSource
    );

#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};

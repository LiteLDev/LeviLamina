#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct InterpolateMovementNeededComponent;
struct MinecartFlagComponent;
struct MinecartPreNormalTickBlockPosComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

class MinecartPreNormalTickSystem {
public:
    // MinecartPreNormalTickSystem inner types define
    using ModType = ::EntityModifier<::MinecartPreNormalTickBlockPosComponent>;

    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::MinecartFlagComponent>,
        ::ActorOwnerComponent>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _doMinecartPreNormalTickSystem(
        ::StrictEntityContext&                                            context,
        ::ActorOwnerComponent&                                            actorOwnerComponent,
        ::EntityModifier<::MinecartPreNormalTickBlockPosComponent> const& mod
    );

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};

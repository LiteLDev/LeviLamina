#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct InterpolateMovementNeededComponent;
struct OnGroundFlagComponent;
struct SlimeFlagComponent;
struct SlimeWasOnGroundPreNormalTickComponent;
struct TickingSystemWithInfo;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

class SlimePreNormalTickSystem {
public:
    // SlimePreNormalTickSystem inner types define
    using ModType = ::EntityModifier<::SlimeWasOnGroundPreNormalTickComponent>;

    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::SlimeFlagComponent>,
        ::ActorOwnerComponent,
        ::Optional<::OnGroundFlagComponent const>>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _doSlimePreNormalTickSystem(
        ::StrictEntityContext&                                            context,
        ::ActorOwnerComponent&                                            actorOwnerComponent,
        ::Optional<::OnGroundFlagComponent const>                         onGround,
        ::EntityModifier<::SlimeWasOnGroundPreNormalTickComponent> const& mod
    );

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};

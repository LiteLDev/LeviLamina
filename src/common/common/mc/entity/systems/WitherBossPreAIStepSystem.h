#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class ActorOwnerComponent;
class StrictEntityContext;
struct InterpolateMovementNeededComponent;
struct TickingSystemWithInfo;
struct WitherBossFlagComponent;
struct WitherBossPreAIStepResultComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

class WitherBossPreAIStepSystem {
public:
    // WitherBossPreAIStepSystem inner types define
    using ModType = ::EntityModifier<::WitherBossPreAIStepResultComponent>;

    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::WitherBossFlagComponent>,
        ::ActorOwnerComponent>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _doWitherBossPreAIStepSystem(
        ::StrictEntityContext&                                        context,
        ::ActorOwnerComponent&                                        actorOwnerComponent,
        ::EntityModifier<::WitherBossPreAIStepResultComponent> const& mod
    );

    MCNAPI static ::TickingSystemWithInfo createSystem();
    // NOLINTEND
};

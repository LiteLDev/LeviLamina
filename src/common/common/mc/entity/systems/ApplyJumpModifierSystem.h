#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorRotationComponent;
struct JumpPendingScaleComponent;
struct MobEffectsComponent;
struct MobIsJumpingFlagComponent;
struct MobTravelComponent;
struct MovementAttributesComponent;
struct OnGroundFlagComponent;
struct PowerJumpFlagComponent;
struct StateVectorComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct TriggerJumpRequestComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Exclude;
template <typename... T0> struct Include;
// clang-format on

struct ApplyJumpModifierSystem {
public:
    // ApplyJumpModifierSystem inner types define
    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::OnGroundFlagComponent, ::PowerJumpFlagComponent>,
        ::Exclude<::MobIsJumpingFlagComponent>,
        ::TriggerJumpRequestComponent const,
        ::ActorRotationComponent const,
        ::MovementAttributesComponent const,
        ::MobEffectsComponent const,
        ::MobTravelComponent const,
        ::JumpPendingScaleComponent,
        ::StateVectorComponent>;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createApplyJumpModifierSystem();
#endif

    MCNAPI static void tickApplyJumpModifierSystem(
        ::StrictEntityContext const&,
        ::TriggerJumpRequestComponent const& triggerJumpRequestComponent,
        ::ActorRotationComponent const&      actorRotationComponent,
        ::MovementAttributesComponent const& attributesComponent,
        ::MobEffectsComponent const&         mobEffectsComponent,
        ::MobTravelComponent const&          mobTravelComponent,
        ::JumpPendingScaleComponent&         jumpPendingScaleComponent,
        ::StateVectorComponent&              stateVectorComponent
    );
    // NOLINTEND
};

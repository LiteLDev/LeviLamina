#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
#if !defined(LL_PLAT_A)
class StrictEntityContext;
struct AABBShapeComponent;
struct ActorDataControllingSeatIndexComponent;
struct ActorDataFlagComponent;
struct DashActionComponent;
struct JumpPendingScaleComponent;
struct MobIsJumpingFlagComponent;
struct MobTravelComponent;
struct MovementAttributesComponent;
struct OnGroundFlagComponent;
struct StateVectorComponent;
#endif
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
#if !defined(LL_PLAT_A)
struct VehicleComponent;
struct WasInLavaFlagComponent;
struct WasInWaterFlagComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> struct Include;
#endif
// clang-format on

struct TriggerJumpSystem {
public:
    // TriggerJumpSystem inner types define
#if !defined(LL_PLAT_A)
    using ViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::MobTravelComponent>,
        ::ActorDataFlagComponent const,
        ::ActorDataControllingSeatIndexComponent const,
        ::VehicleComponent const,
        ::AABBShapeComponent const,
        ::StateVectorComponent const,
        ::JumpPendingScaleComponent const,
        ::MovementAttributesComponent const,
        ::Optional<::OnGroundFlagComponent const>,
        ::Optional<::DashActionComponent const>,
        ::Optional<::MobIsJumpingFlagComponent const>,
        ::Optional<::WasInLavaFlagComponent const>,
        ::Optional<::WasInWaterFlagComponent const>>;
#endif

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createCleanupSystem();

    MCNAPI static ::TickingSystemWithInfo createTriggerJumpSystem();
#endif
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataSeatOffsetComponent;
struct ActorHeadRotationComponent;
struct ActorRotationComponent;
struct ActorSetPositionRequestComponent;
struct MobBodyRotationComponent;
struct MobFlagComponent;
struct PassengerComponent;
struct PassengerYRotLimitComponent;
struct PlayerComponent;
struct PositionPassengerRequestComponent;
struct StateVectorComponent;
struct SynchedActorDataComponent;
#if defined(LL_PLAT_A)
struct TickingSystemWithInfo;
#endif
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> struct Include;
// clang-format on

class VehicleServerPositionPassengerSystem {
public:
    // VehicleServerPositionPassengerSystem inner types define
    using PositionPassengerView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::PassengerComponent, ::PositionPassengerRequestComponent>,
        ::ActorDataSeatOffsetComponent const>;

    using RotateMobPassengerView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::PassengerComponent, ::MobFlagComponent>,
        ::ActorHeadRotationComponent const,
        ::PositionPassengerRequestComponent const,
        ::SynchedActorDataComponent const,
        ::ActorRotationComponent,
        ::MobBodyRotationComponent,
        ::PassengerYRotLimitComponent,
        ::Optional<::PlayerComponent const>>;

    using VehicleView = ::ViewT<
        ::StrictEntityContext,
        ::Include<::VehicleComponent>,
        ::ActorRotationComponent const,
        ::StateVectorComponent const,
        ::Optional<::ActorSetPositionRequestComponent const>>;

public:
    // static functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static ::TickingSystemWithInfo createSystem();
#endif
    // NOLINTEND
};

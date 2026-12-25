#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
struct ActorDataFlagComponent;
struct AirSpeedComponent;
struct HorseFlagComponent;
struct HorseWasOnGroundPreTravelComponent;
struct InterpolateMovementNeededComponent;
struct MobFlagComponent;
struct OnGroundFlagComponent;
struct TickingSystemWithInfo;
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename T0> class Optional;
template <typename... T0> class EntityModifier;
template <typename... T0> struct Include;
// clang-format on

class HorsePreTravelSystem {
public:
    // HorsePreTravelSystem inner types define
    using MainViewType = ::ViewT<
        ::StrictEntityContext,
        ::Include<::InterpolateMovementNeededComponent, ::HorseFlagComponent>,
        ::Optional<::VehicleComponent>,
        ::ActorDataFlagComponent const,
        ::AirSpeedComponent>;

    using MobViewType = ::ViewT<::StrictEntityContext, ::MobFlagComponent const>;

    using ModType = ::EntityModifier<::HorseWasOnGroundPreTravelComponent>;

    using OnGroundViewType = ::ViewT<::StrictEntityContext, ::OnGroundFlagComponent const>;

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static ::TickingSystemWithInfo createHorsePreTravelSystem();
    // NOLINTEND
};

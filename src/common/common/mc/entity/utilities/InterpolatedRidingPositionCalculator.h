#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
class Vec3;
struct ActorDataFlagComponent;
struct ActorDataSeatOffsetComponent;
struct ActorRotationComponent;
struct CamelFlagComponent;
struct HorseFlagComponent;
struct InterpolatedRidingPositionCalculationHelper;
struct MobBodyRotationComponent;
struct MobFlagComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct RenderRotationComponent;
struct StandAnimationComponent;
struct StateVectorComponent;
struct VehicleComponent;
template <typename T0, typename... T1> class ViewT;
template <typename... T0> struct Include;
// clang-format on

template <typename T0>
struct InterpolatedRidingPositionCalculator {};

template <>
struct InterpolatedRidingPositionCalculator<::InterpolatedRidingPositionCalculationHelper> {
public:
    // static functions
    // NOLINTBEGIN
    LL_PLATVAL_CA(MCAPI, MCNAPI)
    static ::Vec3 getInterpolatedRidingPosition(
        ::StrictEntityContext const& entity,
        ::ViewT<
            ::StrictEntityContext,
            ::ActorRotationComponent const,
            ::RenderRotationComponent const,
            ::StateVectorComponent const,
            ::ActorDataFlagComponent const,
            ::ActorDataSeatOffsetComponent const> const&                        commonData,
        ::ViewT<::StrictEntityContext, ::PassengerComponent const> const&       passengers,
        ::ViewT<::StrictEntityContext, ::Include<::ParrotFlagComponent>> const& parrots,
        ::ViewT<::StrictEntityContext, ::Include<::VehicleComponent>> const&    vehicles,
        ::ViewT<::StrictEntityContext, ::Include<::CamelFlagComponent>, ::ActorDataFlagComponent const> const&  camels,
        ::ViewT<::StrictEntityContext, ::Include<::HorseFlagComponent>, ::StandAnimationComponent const> const& horses,
        ::ViewT<::StrictEntityContext, ::Include<::MobFlagComponent>, ::MobBodyRotationComponent const> const&  mobs,
        float                                                                                                   alpha
    );
    // NOLINTEND
};

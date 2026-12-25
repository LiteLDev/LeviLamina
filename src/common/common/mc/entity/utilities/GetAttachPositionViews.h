#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/ViewT.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
class StrictExecutionContextBase;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorDataSeatOffsetComponent;
struct ActorHeadRotationComponent;
struct ActorRotationComponent;
struct CamelFlagComponent;
struct HorseFlagComponent;
struct MobBodyRotationComponent;
struct MobFlagComponent;
struct OffsetsComponent;
struct ParrotFlagComponent;
struct PassengerComponent;
struct PassengerRenderingRidingOffsetComponent;
struct PlayerComponent;
struct RenderRotationComponent;
struct StandAnimationComponent;
struct StateVectorComponent;
struct VanillaOffsetComponent;
struct VehicleComponent;
template <typename... T0> struct Include;
// clang-format on

struct GetAttachPositionViews {
public:
    // member variables
    // NOLINTBEGIN
    ::ViewT<
        ::StrictEntityContext,
        ::ActorRotationComponent const,
        ::RenderRotationComponent const,
        ::StateVectorComponent const,
        ::ActorDataFlagComponent const,
        ::ActorDataSeatOffsetComponent const>
                                                                                                     mCommonData;
    ::ViewT<::StrictEntityContext, ::PassengerComponent const>                                       mPassengers;
    ::ViewT<::StrictEntityContext, ::Include<::ParrotFlagComponent>>                                 mParrots;
    ::ViewT<::StrictEntityContext, ::Include<::VehicleComponent>>                                    mVehicles;
    ::ViewT<::StrictEntityContext, ::Include<::HorseFlagComponent>, ::StandAnimationComponent const> mHorses;
    ::ViewT<::StrictEntityContext, ::Include<::MobFlagComponent>, ::MobBodyRotationComponent const>  mMobs;
    ::ViewT<::StrictEntityContext, ::Include<::CamelFlagComponent>, ::ActorDataFlagComponent const>  mCamels;
    ::ViewT<::StrictEntityContext, ::Include<::PlayerComponent>>                                     mPlayers;
    ::ViewT<::StrictEntityContext, ::AABBShapeComponent const, ::ActorRotationComponent const, ::OffsetsComponent const>
                                                                                    mMainAttachView;
    ::ViewT<::StrictEntityContext, ::PassengerRenderingRidingOffsetComponent const> mPassengerRenderingView;
    ::ViewT<::StrictEntityContext, ::VanillaOffsetComponent const>                  mVanillaOffsetView;
    ::ViewT<::StrictEntityContext, ::ActorHeadRotationComponent const>              mRotationsView;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GetAttachPositionViews(::StrictExecutionContextBase& c);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GetAttachPositionViews();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::StrictExecutionContextBase& c);
    // NOLINTEND
};

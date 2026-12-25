#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/OptionalGlobal.h"
#include "mc/entity/utilities/GetAttachPositionViews.h"

// auto generated forward declare list
// clang-format off
class StrictEntityContext;
class StrictExecutionContextBase;
struct AABBShapeComponent;
struct ActorDataFlagComponent;
struct ActorGameTypeComponent;
struct ActorTypeComponent;
struct CanStandOnPowderSnowComponent;
struct CanStandOnPowderSnowFromEquipmentComponent;
struct ExternalDataComponent;
struct FallDistanceComponent;
struct MovementAbilitiesComponent;
struct PassengerComponent;
struct VehicleComponent;
template <typename... T0> struct Include;
// clang-format on

struct GetCollisionShapeViews {
public:
    // member variables
    // NOLINTBEGIN
    ::ViewT<::StrictEntityContext, ::ActorDataFlagComponent const>                          mActorDataFlags;
    ::ViewT<::StrictEntityContext, ::FallDistanceComponent const>                           mFallDistance;
    ::ViewT<::StrictEntityContext, ::ActorTypeComponent const>                              mActorType;
    ::ViewT<::StrictEntityContext, ::ActorGameTypeComponent const>                          mActorGameType;
    ::ViewT<::StrictEntityContext, ::MovementAbilitiesComponent const>                      mMovementAbilities;
    ::ViewT<::StrictEntityContext, ::AABBShapeComponent const>                              mAABBShape;
    ::ViewT<::StrictEntityContext, ::PassengerComponent const>                              mPassengers;
    ::ViewT<::StrictEntityContext, ::VehicleComponent const>                                mVehicles;
    ::ViewT<::StrictEntityContext, ::Include<::CanStandOnPowderSnowFromEquipmentComponent>> mEquipment;
    ::ViewT<::StrictEntityContext, ::Include<::CanStandOnPowderSnowComponent>>              mPowderSnow;
    ::OptionalGlobal<::ExternalDataComponent const>                                         mExternalData;
    ::GetAttachPositionViews                                                                mAttachViews;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GetCollisionShapeViews(::StrictExecutionContextBase& context);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    GetCollisionShapeViews();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::StrictExecutionContextBase& context);
    // NOLINTEND
};

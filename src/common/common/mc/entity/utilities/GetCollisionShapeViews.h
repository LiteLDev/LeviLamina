#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/ecs/ViewT.h"
#include "mc/deps/ecs/strict/Include.h"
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
// clang-format on

struct GetCollisionShapeViews {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::ActorDataFlagComponent const>>     mActorDataFlags;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::FallDistanceComponent const>>      mFallDistance;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::ActorTypeComponent const>>         mActorType;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::ActorGameTypeComponent const>>     mActorGameType;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::MovementAbilitiesComponent const>> mMovementAbilities;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::AABBShapeComponent const>>         mAABBShape;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::PassengerComponent const>>         mPassengers;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::VehicleComponent const>>           mVehicles;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::Include<::CanStandOnPowderSnowFromEquipmentComponent>>>
                                                                                                          mEquipment;
    ::ll::TypedStorage<8, 24, ::ViewT<::StrictEntityContext, ::Include<::CanStandOnPowderSnowComponent>>> mPowderSnow;
    ::ll::TypedStorage<8, 8, ::OptionalGlobal<::ExternalDataComponent const>>                             mExternalData;
    ::ll::TypedStorage<8, 480, ::GetAttachPositionViews>                                                  mAttachViews;
    // NOLINTEND

public:
    // prevent constructor by default
    GetCollisionShapeViews();

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit GetCollisionShapeViews(::StrictExecutionContextBase& context);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $ctor(::StrictExecutionContextBase& context);
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/entity/utilities/GetAttachPositionViews.h"

// auto generated forward declare list
// clang-format off
class StrictExecutionContextBase;
// clang-format on

struct GetCollisionShapeViews {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 24> mActorDataFlags;
    ::ll::UntypedStorage<8, 24> mFallDistance;
    ::ll::UntypedStorage<8, 24> mActorType;
    ::ll::UntypedStorage<8, 24> mActorGameType;
    ::ll::UntypedStorage<8, 24> mMovementAbilities;
    ::ll::UntypedStorage<8, 24> mAABBShape;
    ::ll::UntypedStorage<8, 24> mPassengers;
    ::ll::UntypedStorage<8, 24> mVehicles;
    ::ll::UntypedStorage<8, 24> mEquipment;
    ::ll::UntypedStorage<8, 24> mPowderSnow;
    ::ll::UntypedStorage<8, 8>  mExternalData;
    ::GetAttachPositionViews    mAttachViews;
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

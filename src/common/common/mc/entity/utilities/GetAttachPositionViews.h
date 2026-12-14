#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated forward declare list
// clang-format off
class StrictExecutionContextBase;
// clang-format on

struct GetAttachPositionViews {
public:
    // member variables
    // NOLINTBEGIN
    ::ll::UntypedStorage<8, 80> mCommonData;
    ::ll::UntypedStorage<8, 24> mPassengers;
    ::ll::UntypedStorage<8, 24> mParrots;
    ::ll::UntypedStorage<8, 24> mVehicles;
    ::ll::UntypedStorage<8, 56> mHorses;
    ::ll::UntypedStorage<8, 56> mMobs;
    ::ll::UntypedStorage<8, 56> mCamels;
    ::ll::UntypedStorage<8, 24> mPlayers;
    ::ll::UntypedStorage<8, 64> mMainAttachView;
    ::ll::UntypedStorage<8, 24> mPassengerRenderingView;
    ::ll::UntypedStorage<8, 24> mVanillaOffsetView;
    ::ll::UntypedStorage<8, 24> mRotationsView;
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

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/string/HashedString.h"
#include "mc/deps/shared_types/v1_26_60/actor/RideableComponentDefinition.h"
#include "mc/util/HashStringHashGreater.h"

// auto generated forward declare list
// clang-format off
struct SeatDescription;
// clang-format on

struct RideableComponentData {
public:
    // member variables
    // NOLINTBEGIN
    int                                                                mSeatCount;
    int                                                                mControllingSeat;
    bool                                                               mSkipInteractIfCrouching;
    ::std::vector<::SeatDescription>                                   mSeats;
    ::std::set<::HashedString, ::Util::HashStringHashGreater>          mFamilyTypes;
    ::std::string                                                      mInteractText;
    bool                                                               mPullInEntities;
    bool                                                               mPassengerCanPick;
    float                                                              mPassengerMaxWidth;
    ::SharedTypes::v1_26_60::RideableComponentDefinition::DismountMode mDismountMode;
    ::std::string                                                      mOnRiderEnterEvent;
    ::std::string                                                      mOnRiderExitEvent;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI RideableComponentData(::RideableComponentData const&);

    MCNAPI ~RideableComponentData();

    MCNAPI ::RideableComponentData& operator=(::RideableComponentData&&);

#if defined(LL_PLAT_A)
    MCNAPI RideableComponentData();
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    RideableComponentData& operator=(RideableComponentData const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::RideableComponentData const&);

#if defined(LL_PLAT_A)
    MCNAPI void* $constructor();
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    MCNAPI void $destructor();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/screens/controllers/ProgressiveTakeBarLocation.h"
#include "mc/deps/core/math/Vec2.h"
#include "mc/world/containers/SlotData.h"

// auto generated forward declare list
// clang-format off
class ClientInstanceScreenModel;
// clang-format on

struct ProgressiveTakeButtonData {
public:
    // member variables
    // NOLINTBEGIN
    ::SlotData                                     mSlotData;
    ::std::shared_ptr<::ClientInstanceScreenModel> mScreenModel;
    int                                            mHeldTime;
    int                                            mStartHeldTime;
    int                                            mLastTouchTime;
    float                                          mStartX;
    float                                          mStoredValue;
    float                                          mFinalPercent;
    bool                                           mHolding;
    bool                                           mFinalized;
    bool                                           mTimeProgress;
    ::ProgressiveTakeBarLocation                   mCurrentBarLocation;
    ::Vec2                                         mBarOnScreenPosition;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI bool isActiveContainerSlot(::std::string const& collectionName, int collectionIndex) const;

#if defined(LL_PLAT_A)
    MCNAPI void reset();

    MCNAPI ~ProgressiveTakeButtonData();
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit ProgressiveTakeButtonData(::std::shared_ptr<::ClientInstanceScreenModel>);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ProgressiveTakeButtonData();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};

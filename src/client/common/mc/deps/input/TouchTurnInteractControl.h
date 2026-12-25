#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TouchControl.h"
#include "mc/deps/input/TouchTurnControlState.h"
#include "mc/deps/input/TouchTurnState.h"

// auto generated forward declare list
// clang-format off
class InputEventQueue;
class RectangleArea;
class TouchPointResults;
// clang-format on

class TouchTurnInteractControl : public ::TouchControl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool()>                           mCondition;
    ::std::function<::std::vector<::RectangleArea>()> mGetInactiveAreasCallback;
    uint const                                        mTurnInteractButtonId;
    uint const                                        mTapButtonId;
    uint const                                        mHoldButtonId;
    float                                             mHoldSensitivity;
    bool                                              mPersistData;
    ::TouchTurnControlState                           mState;
    ::std::function<::RectangleArea()>                mHotbarArea;
    ::std::set<int>                                   mPreviousActivePointers;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TouchTurnInteractControl() /*override*/;

    virtual void
    tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void incrementMoveDelta(::InputEventQueue& eventQueue, float x, float y, int yAxisInversionFactor);
#endif

    MCNAPI void switchState(::InputEventQueue& eventQueue, ::TouchTurnState newState);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchTurnInteractControl(
        ::std::function<::RectangleArea()>,
        ::std::function<::RectangleArea()>,
        uint,
        uint,
        uint,
        float,
        ::std::function<bool()>,
        ::std::function<::std::vector<::RectangleArea>()>
    );

    ::TouchTurnInteractControl& operator=(::TouchTurnInteractControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchTurnInteractControl();
    TouchTurnInteractControl(TouchTurnInteractControl const&);
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

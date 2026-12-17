#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/JoystickState.h"
#include "mc/deps/input/TouchControl.h"
#include "mc/deps/input/TouchMoveAndTurnControlState.h"

// auto generated forward declare list
// clang-format off
class InputEventQueue;
class InputRenderContext;
class RectangleArea;
class TouchPointResults;
struct TouchControlConfig;
// clang-format on

class TouchMoveAndTurnInteractControl : public ::TouchControl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool()>                           mCondition;
    ::std::function<bool()>                           mIsLeftHanded;
    ::std::function<bool()>                           mJoystickAlwaysVisible;
    ::std::function<bool()>                           mAltJoystickAlwaysVisible;
    ::std::function<bool()>                           mAltStickEnabled;
    ::std::function<float()>                          mThumbstickOpacity;
    ::std::function<bool()>                           mStaticJoystick;
    ::std::function<bool()>                           mStaticAltJoystick;
    ::std::function<::RectangleArea()>                mDefaultMoveStickArea;
    ::std::function<::RectangleArea()>                mDefaultAltStickArea;
    ::std::function<::RectangleArea()>                mHotbarArea;
    ::std::function<bool()>                           mJoystickVisibleWhenUnused;
    ::std::function<bool()>                           mAltJoystickVisibleWhenUnused;
    ::std::function<bool()>                           mShowActionButton;
    ::std::function<bool()>                           mSprintOnMovement;
    ::std::function<bool()>                           mIsInputSprinting;
    ::std::function<float()>                          mClientActivePointer;
    ::std::function<bool()>                           mIsInControlEditMode;
    ::std::function<::std::vector<::RectangleArea>()> mGetInactiveAreasCallback;
    uint const                                        mTurnInteractButtonId;
    uint const                                        mTapButtonId;
    uint const                                        mHoldButtonId;
    uint const                                        mSprintButtonId;
    ::TouchMoveAndTurnControlState                    mState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TouchMoveAndTurnInteractControl() /*override*/;

    virtual void
    tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor) /*override*/;

    virtual void render(::InputRenderContext& context) const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI bool _isClientCurrentActivePointer(int processedPointerId) const;
#endif

    MCNAPI void _renderJoystick(
        ::InputRenderContext&  context,
        ::JoystickState        state,
        bool                   initialized,
        float                  x,
        float                  y,
        float                  x0,
        float                  y0,
        ::RectangleArea const& moveArea,
        ::RectangleArea const& defaultArea,
        float                  radius,
        bool                   staticJoystick,
        bool                   joystickVisibleWhenUnused,
        bool                   joystickAlwaysVisible
    ) const;

    MCNAPI void _setPreviousActionPointer(int processedPointerId);

#if defined(LL_PLAT_A)
    MCNAPI void calculateTouchDeltaFromLastFrame(
        float  x,
        float  y,
        float& prevX,
        float& prevY,
        float& dx,
        float& dy,
        int    yAxisInversionFactor
    );
#endif

    MCNAPI void drawJoystick(
        ::InputRenderContext& context,
        ::JoystickState       joystickState,
        float                 x,
        float                 y,
        float                 x0,
        float                 y0,
        float                 joystickRadius
    ) const;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchMoveAndTurnInteractControl(::TouchControlConfig const&, ::std::function<::std::vector<::RectangleArea>()>);

    ::TouchMoveAndTurnInteractControl& operator=(::TouchMoveAndTurnInteractControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchMoveAndTurnInteractControl();
    TouchMoveAndTurnInteractControl(TouchMoveAndTurnInteractControl const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void calibrateMoveDelta(float& dx, float& dy);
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

    MCNAPI void $render(::InputRenderContext& context) const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

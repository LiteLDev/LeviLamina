#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/math/Color.h"
#include "mc/deps/input/TouchControl.h"
#include "mc/deps/input/enums/ButtonState.h"

// auto generated forward declare list
// clang-format off
class InputEventQueue;
class InputRenderContext;
class RectangleArea;
class TouchPointResults;
struct ButtonColors;
// clang-format on

class TouchTapOrHoldGlyphButtonControl : public ::TouchControl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool()> mCondition;
    uint                    mTapButtonId;
    uint                    mHoldButtonId;
    ::ButtonState           mButtonState;
    ::mce::Color            mPressedColor;
    ::mce::Color            mReleasedColor;
    int                     mUx;
    int                     mUv;
    int                     mUvWidth;
    int                     mUvHeight;
    int                     mActivePointerId;
    double                  mStartTime;
    bool                    mIsHolding;
    float                   mGlyphScale;
    ::std::string           mIconPath;
    ::std::string           mPressedIconPath;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TouchTapOrHoldGlyphButtonControl() /*override*/;

    virtual void render(::InputRenderContext& context) const /*override*/;

    virtual void
    tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor) /*override*/;

    virtual void release(::InputEventQueue& eventQueue) /*override*/;
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchTapOrHoldGlyphButtonControl(
        ::std::function<::RectangleArea()>,
        ::std::function<bool()>,
        uint,
        uint,
        ::std::string const&,
        ::std::string const&,
        ::ButtonColors const&,
        int,
        int,
        float
    );

    ::TouchTapOrHoldGlyphButtonControl& operator=(::TouchTapOrHoldGlyphButtonControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchTapOrHoldGlyphButtonControl();
    TouchTapOrHoldGlyphButtonControl(TouchTapOrHoldGlyphButtonControl const&);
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
    MCNAPI void $render(::InputRenderContext& context) const;

    MCNAPI void $tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor);

    MCNAPI void $release(::InputEventQueue& eventQueue);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

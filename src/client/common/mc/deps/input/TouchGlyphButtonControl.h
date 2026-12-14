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

class TouchGlyphButtonControl : public ::TouchControl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<bool()>  mCondition;
    ::std::function<float()> mOpacity;
    uint                     mButtonId;
    ::ButtonState            mButtonState;
    ::mce::Color             mPressedColor;
    ::mce::Color             mReleasedColor;
    int                      mUx;
    int                      mUv;
    int                      mUvWidth;
    int                      mUvHeight;
    float                    mInnerPaddingX;
    float                    mInnerPaddingY;
    int                      mActivePointerId;
    bool                     mPassThrough;
    bool                     mPromiscuous;
    int                      mTouchStateRequirement;
    int64                    mTimeSinceFirstPress;
    bool                     mWaitingForSecondPress;
    bool                     mExtendButtonPressOutsideAreaUntilReleased;
    ::std::string            mIconPath;
    ::std::string            mPressedIconPath;
    float                    mGlyphScale;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~TouchGlyphButtonControl() /*override*/;

    virtual uint getHoldButtonId() const /*override*/;

    virtual int getActivePointerId() const /*override*/;

    virtual bool releaseOnClear() const /*override*/;

    virtual void render(::InputRenderContext& context) const /*override*/;

    virtual void
    tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor) /*override*/;

    virtual void release(::InputEventQueue& eventQueue) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TouchGlyphButtonControl(
        ::std::function<::RectangleArea()> area,
        ::std::function<bool()>            condition,
        ::std::function<float()>           opacity,
        uint                               buttonId,
        ::std::string const&               iconPath,
        ::std::string const&               pressedIconPath,
        ::ButtonColors const&              buttonColors,
        int                                uvWidth,
        int                                uvHeight,
        int                                activePointerId,
        bool                               passThrough,
        int                                touchStateRequirement,
        float                              glyphScale,
        bool                               promiscuous,
        bool                               extendButtonPressOutsideUntilReleased,
        float                              innerPaddingX,
        float                              innerPaddingY
    );
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TouchGlyphButtonControl(
        ::std::function<::RectangleArea()>,
        ::std::function<bool()>,
        ::std::function<float()>,
        uint,
        ::ButtonColors const&,
        int,
        int,
        int,
        int,
        int,
        bool,
        int,
        float,
        bool,
        bool,
        float,
        float
    );

    ::TouchGlyphButtonControl& operator=(::TouchGlyphButtonControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TouchGlyphButtonControl();
    TouchGlyphButtonControl(TouchGlyphButtonControl const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<::RectangleArea()> area,
        ::std::function<bool()>            condition,
        ::std::function<float()>           opacity,
        uint                               buttonId,
        ::std::string const&               iconPath,
        ::std::string const&               pressedIconPath,
        ::ButtonColors const&              buttonColors,
        int                                uvWidth,
        int                                uvHeight,
        int                                activePointerId,
        bool                               passThrough,
        int                                touchStateRequirement,
        float                              glyphScale,
        bool                               promiscuous,
        bool                               extendButtonPressOutsideUntilReleased,
        float                              innerPaddingX,
        float                              innerPaddingY
    );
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
    MCNAPI uint $getHoldButtonId() const;

    MCNAPI int $getActivePointerId() const;

    MCNAPI bool $releaseOnClear() const;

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

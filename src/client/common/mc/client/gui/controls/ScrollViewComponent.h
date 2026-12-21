#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/ScrollbarDynamics.h"
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/client/gui/screens/AnimationStatus.h"
#include "mc/deps/input/enums/ButtonState.h"

// auto generated forward declare list
// clang-format off
class LayoutComponent;
class ScreenInputContext;
class UIAnimationController;
class UIControl;
class VisualTree;
namespace mce { struct TimeStep; }
struct ScreenEvent;
// clang-format on

class ScrollViewComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::UIControl> mScrollViewPort;
    ::std::weak_ptr<::UIControl> mScrollContent;
    ::std::weak_ptr<::UIControl> mScrollTrack;
    ::std::weak_ptr<::UIControl> mScrollBox;
    ::std::weak_ptr<::UIControl> mBoxAndTrackPanel;
    uint                         mTrackScrollButtonId;
    uint                         mTouchScrollButtonId;
    uint                         mScrollingActiveEventId;
    uint                         mScrollBarReleasedEventId;
    uint                         mScrollBarBottomEventId;
    ::ButtonState                mLastTouchButtonState;
    ::ButtonState                mLastScrollBoxPressedState;
    float                        mDistanceForScrollEventsToPassOn;
    float                        mScrollSpeed;
    bool                         mGestureControlMode;
    bool                         mAlwaysHandleScrolling;
    bool                         mTouchMode;
    bool                         mAllowScrollEvenWhenContentFits;
    bool                         mScrollbarAlwaysVisible;
    ::ScrollbarDynamics          mScrollbarDynamics;
    bool                         mTouchScrollBarVisible;
    float                        mTouchScrollBarIntensity;
    bool                         mJumpToBottomOnUpdate;
    float                        mContentSize;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~ScrollViewComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual void reload(::UIComponent const& rhs) /*override*/;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    ) /*override*/;

    virtual void onNotifyChildRemoved() /*override*/;

    virtual bool onLayoutChange() /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI explicit ScrollViewComponent(::UIControl& owner);

    MCNAPI ::glm::vec2 _getContentSize() const;

    MCNAPI void _makeScrollBarVisible();

    MCNAPI ::ui::AnimationStatus _updateDynamicsAndScrollPosition(::mce::TimeStep const& timeStep);

    MCNAPI void _updateScroll(::glm::vec2 const& delta, bool updateScrollBoxLayout);

    MCNAPI void _updateScrollBoxSize();

    MCNAPI void _updateScrollFromScrollBox(::ScreenEvent const& screenEvent);

    MCNAPI void _updateTouchScrollbarVisibility(::mce::TimeStep const& timeStep);

    MCNAPI ::ui::AnimationStatus animationScrollingTick(::mce::TimeStep const& timeStep);

#if defined(LL_PLAT_A)
    MCNAPI ::std::weak_ptr<::UIControl> getScrollContent() const;
#endif

    MCNAPI bool handleScrollDirection(
        ::VisualTree&            visualTree,
        ::UIAnimationController& animationController,
        ::ScreenInputContext&    context,
        ::glm::vec2 const&       position,
        ::glm::vec2 const&       deltaPosition,
        bool                     alreadyHandled
    );

#if defined(LL_PLAT_C)
    MCNAPI bool isPointInViewPort(::glm::vec2 const& pointerPosition) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void setAllowScrollEvenWhenContentFits(bool allowScrollEvenWhenContentFits);

    MCNAPI void setAlwaysHandleScrolling(bool state);

    MCNAPI void setBoxAndTrackPanel(::std::weak_ptr<::UIControl> control);

    MCNAPI void setGestureControlMode(bool state);

    MCNAPI void setJumpToBottomOnUpdate(bool jumpToBottomOnUpdate);

    MCNAPI void setScrollBarBottomEventId(uint const eventId);

    MCNAPI void setScrollBox(::std::weak_ptr<::UIControl> control);

    MCNAPI void setScrollContent(::std::weak_ptr<::UIControl> control);

    MCNAPI void setScrollSpeed(float const speed);

    MCNAPI void setScrollTrack(::std::weak_ptr<::UIControl> control);

    MCNAPI void setScrollViewPort(::std::weak_ptr<::UIControl> control);

    MCNAPI void setScrollbarActiveEventId(uint const eventId);

    MCNAPI void setScrollbarAlwaysVisible(bool scrollbarAlwaysVisible);

    MCNAPI void setScrollbarBoxTrackButton(uint const buttonId);

    MCNAPI void setScrollbarReleasedEventId(uint const eventId);

    MCNAPI void setScrollbarTouchButton(uint const buttonId);

    MCNAPI void setTouchMode(bool touchMode);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScrollViewComponent();
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static void _setContentOffset(
        ::LayoutComponent& layout,
        ::glm::vec2        offset,
        ::glm::vec2 const& scrollContentSize,
        ::glm::vec2 const& scrollViewPortSize
    );
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::UIControl& owner);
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
    MCNAPI ::std::unique_ptr<::UIComponent> $clone(::UIControl& cloneOwner) const;

    MCNAPI void $reset();

    MCNAPI void $reload(::UIComponent const& rhs);

    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

    MCNAPI void $onNotifyChildRemoved();

    MCNAPI bool $onLayoutChange();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

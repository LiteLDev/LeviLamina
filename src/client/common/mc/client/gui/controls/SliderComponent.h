#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CardinalDirection.h"
#include "mc/client/gui/OrientationType.h"
#include "mc/client/gui/controls/ComponentReceiveActionType.h"
#include "mc/client/gui/controls/UIComponent.h"

// auto generated forward declare list
// clang-format off
class ScreenInputContext;
class UIAnimationController;
class UIControl;
class VisualTree;
struct ScreenEvent;
// clang-format on

class SliderComponent : public ::UIComponent {
public:
    // member variables
    // NOLINTBEGIN
    ::std::weak_ptr<::UIControl> mSliderBoxControl;
    uint                         mTrackScrollButtonId;
    uint                         mSmallDecreaseButtonId;
    uint                         mSmallIncreaseButtonId;
    uint                         mSelectedButtonId;
    uint                         mDeselectedButtonId;
    bool                         mTrackActive;
    bool                         mDragActive;
    ::ui::OrientationType        mSliderDirection;
    bool                         mInverted;
    float                        mPercentage;
    int                          mCurrentStep;
    int                          mNumberSteps;
    float                        mSliderSpeed;
    ::std::optional<float>       mSliderTimeout;
    double                       mLastRefreshTime;
    bool                         mStepSlider    : 1;
    bool                         mHover         : 1;
    bool                         mSelectOnHover : 1;
    uint                         mSliderNameId;
    ::std::string                mSliderCollectionName;
    ::ui::CardinalDirection      mLastDirection;
    ::std::weak_ptr<::UIControl> mBackground;
    ::std::weak_ptr<::UIControl> mBackgroundHover;
    ::std::weak_ptr<::UIControl> mProgress;
    ::std::weak_ptr<::UIControl> mProgressHover;
    ::std::weak_ptr<::UIControl> mDefaultControl;
    ::std::weak_ptr<::UIControl> mHoverControl;
    ::std::string                mTTSSliderValue;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~SliderComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual ::ComponentReceiveActionType receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    ) /*override*/;

    virtual ::ComponentReceiveActionType receive(::ScreenEvent const& screenEvent) /*override*/;

    virtual ::std::string const& getTextToSpeechComponentValue() const /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _createSteps();

    MCNAPI void _finalizeSliderBox();

    MCNAPI void _sendSliderChangeEvent(::ScreenInputContext& context, bool finalized);

    MCNAPI void _setSelected(bool selected);

#if defined(LL_PLAT_C)
    MCNAPI void _setSliderValue(float value);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _updateSliderBarProgress();
#endif

    MCNAPI void _updateSliderFromPosition(::glm::vec2 const& pointerPosition, bool finalize);

    MCNAPI void _updateSliderFromStepSize(int stepSize);

#if defined(LL_PLAT_A)
    MCNAPI ::ui::OrientationType getSliderDirection() const;
#endif

    MCNAPI bool getSliderSelected() const;

#if defined(LL_PLAT_A)
    MCNAPI float getSliderTimeoutDefaultValue() const;

    MCNAPI float getSliderValue() const;
#endif

    MCNAPI void setNumberSteps(int steps);

#if defined(LL_PLAT_A)
    MCNAPI void setSliderTimeout(float timeout);
#endif

    MCNAPI void setSliderValue(float value);
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    explicit SliderComponent(::UIControl&);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    SliderComponent();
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

    MCNAPI ::ComponentReceiveActionType $receive(
        ::VisualTree&            visualTree,
        ::ScreenInputContext&    context,
        ::UIAnimationController& animationController,
        ::ScreenEvent const&     screenEvent
    );

    MCNAPI ::ComponentReceiveActionType $receive(::ScreenEvent const& screenEvent);

    MCNAPI ::std::string const& $getTextToSpeechComponentValue() const;
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

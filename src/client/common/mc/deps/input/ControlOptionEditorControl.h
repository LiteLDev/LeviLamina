#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TouchControl.h"
#include "mc/deps/input/TouchControlEditorState.h"

// auto generated forward declare list
// clang-format off
class ControlConfiguration;
class InputEventQueue;
class InputRenderContext;
class RectangleArea;
class TouchPointResults;
// clang-format on

class ControlOptionEditorControl : public ::TouchControl {
public:
    // member variables
    // NOLINTBEGIN
    ::std::function<float()>                                 mWYSIWYGHUDState;
    ::std::function<bool()>                                  mCondition;
    ::std::function<::RectangleArea()>                       mMainPanelArea;
    ::std::function<::RectangleArea()>                       mSubPanelArea;
    ::std::vector<::std::function<::RectangleArea()>>        mReservedAreas;
    ::std::vector<::std::unique_ptr<::ControlConfiguration>> mConfigurations;
    ::TouchControlEditorState                                mEditorState;
    int                                                      mActivePointer;
    double                                                   mStartMoveTime;
    float                                                    mStartX;
    float                                                    mStartY;
    uint                                                     mSelectedConfigId;
    int                                                      mSelectAllPointer;
    int                                                      mActiveInteractingWithScaleSliderPointer;
    double                                                   mLastBumpSoundTime;
    bool                                                     mHasDoneInitialCollisionCheck;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    tick(::InputEventQueue& eventQueue, ::TouchPointResults& touchPointResults, int yAxisInversionFactor) /*override*/;

    virtual void render(::InputRenderContext& context) const /*override*/;

    virtual ~ControlOptionEditorControl() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ControlOptionEditorControl(
        ::std::function<float()>                                 wysiwygState,
        ::std::function<::RectangleArea()>                       area,
        ::std::function<::RectangleArea()>                       mainPanelArea,
        ::std::function<::RectangleArea()>                       subPanelArea,
        ::std::function<bool()>                                  condition,
        ::std::vector<::std::unique_ptr<::ControlConfiguration>> controlConfigurations,
        ::std::vector<::std::function<::RectangleArea()>> const& reservedAreas
    );

    MCNAPI int _getNumberOfActiveControlConfigurations() const;

    MCNAPI ::RectangleArea _getRectangleAreaOfConfiguration(::ControlConfiguration* cc) const;

    MCNAPI bool _isColliding(::RectangleArea const& rect, uint excludedId) const;

#if defined(LL_PLAT_C)
    MCNAPI void _playBumpingSound(::InputEventQueue& eventQueue);
#endif

    MCNAPI void _pushControlsInsideSafeArea();

    MCNAPI void _setControlConfigurationActive(::InputEventQueue& eventQueue, ::ControlConfiguration* cc, bool active);

    MCNAPI void checkForOverlaps();
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ControlOptionEditorControl(::ControlOptionEditorControl const&) = default;

    ::ControlOptionEditorControl& operator=(::ControlOptionEditorControl const&) = default;
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ControlOptionEditorControl();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::std::function<float()>                                 wysiwygState,
        ::std::function<::RectangleArea()>                       area,
        ::std::function<::RectangleArea()>                       mainPanelArea,
        ::std::function<::RectangleArea()>                       subPanelArea,
        ::std::function<bool()>                                  condition,
        ::std::vector<::std::unique_ptr<::ControlConfiguration>> controlConfigurations,
        ::std::vector<::std::function<::RectangleArea()>> const& reservedAreas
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

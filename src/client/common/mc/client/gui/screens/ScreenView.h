#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/CardinalDirection.h"
#include "mc/client/gui/DirtyFlag.h"
#include "mc/client/gui/controls/TextCharEventResult.h"
#include "mc/client/gui/screens/ControlCollectionChange.h"
#include "mc/client/gui/screens/GamepadCursorData.h"
#include "mc/client/gui/screens/ScreenEvent.h"
#include "mc/client/gui/screens/TextEditFocusedListener.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/DirectionId.h"
#include "mc/deps/input/enums/FocusImpact.h"

// auto generated forward declare list
// clang-format off
class DataBindingComponent;
#if defined(LL_PLAT_A)
class FocusComponent;
#endif
class FocusManager;
class ITTSEventManager;
class InputComponent;
class KeyboardManager;
class LayoutManager;
class RectangleArea;
class ScreenController;
class ScreenInputContext;
class ScreenLoadTimeTracker;
class ScreenRenderBatch;
class ScreenSettings;
class ScreenViewProxy;
class TextEditComponent;
class UIAnimationController;
class UIControl;
class UIControlFactory;
class UIMeasureStrategy;
class UIPropertyBag;
class UIRenderContext;
class VisualTree;
namespace Bedrock::PubSub { template <typename T0, typename T1, auto T2> class Publisher; }
namespace Bedrock::PubSub::ThreadModel { struct MultiThreaded; }
// clang-format on

class ScreenView {
public:
    // ScreenView inner types declare
    // clang-format off
    struct DelayedCommand;
    struct TouchPadData;
    // clang-format on

    // ScreenView inner types define
    enum class DelayedCommandLocation : int {
        DirtyVisualTree = 0,
        PostLayout      = 1,
    };

#if defined(LL_PLAT_C)
    using clock_type = ::std::chrono::steady_clock;
#endif

    using duration_sec = ::std::chrono::duration<float, ::std::ratio<1, 1>>;

    struct DelayedCommand {
    public:
        // DelayedCommand inner types define
        using Result = ::std::pair<::ui::DirtyFlag, bool>;

    public:
        // member variables
        // NOLINTBEGIN
        ::std::function<::std::pair<::ui::DirtyFlag, bool>()> mAction;
        ::ScreenView::DelayedCommandLocation                  location;
        // NOLINTEND
    };

    struct TouchPadData {
    public:
        // member variables
        // NOLINTBEGIN
        int         mTouchId;
        ::glm::vec2 mPreviousPosition;
        ::glm::vec2 mCurrentPosition;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::chrono::steady_clock::time_point       mLastTime;
    float                                         mTickTime;
    double                                        mLastRawJoystickEventTime;
    ::glm::vec2                                   mSize;
    int                                           mMenuUpButtonId;
    int                                           mMenuDownButtonId;
    int                                           mMenuLeftButtonId;
    int                                           mMenuRightButtonId;
    int                                           mMenuTabLeftButtonId;
    int                                           mMenuTabRightButtonId;
    ::std::array<uint, 2>                         mPointerButtonIds;
    ::std::shared_ptr<::ScreenController>         mController;
    ::std::unique_ptr<::VisualTree>               mVisualTree;
    ::std::vector<::std::shared_ptr<::UIControl>> mAlwaysBindControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mInputControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mScrollViewControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mOutOfModalScopeScrollViewControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mAnimationControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mFactoryControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mTextEditBoxControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mAlwaysListeningInputControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mRenderableControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mFlyingItemRendererControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mSliderControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mCustomRendererControls;
    ::std::vector<::std::shared_ptr<::UIControl>> mCustomFrameUpdateControls;
    ::std::map<::std::vector<::std::shared_ptr<::UIControl>>*, ::std::vector<::std::shared_ptr<::UIControl>>>
                                                                            mControlsToRemove;
    ::std::unique_ptr<::ScreenRenderBatch>                                  mRootRenderBatch;
    ::std::unique_ptr<::UIAnimationController>                              mAnimationController;
    ::std::unordered_map<uint, ::std::vector<::std::weak_ptr<::UIControl>>> mReservedButtonUpEvents;
    ::std::weak_ptr<::UIControl>                                            mSelectedControl;
    ::InputMode                                                             mInputMode;
    ::std::unique_ptr<::LayoutManager>                                      mLayoutManager;
    ::std::unique_ptr<::FocusManager>                                       mFocusManager;
    ::std::weak_ptr<::ITTSEventManager>                                     mTTSEventManager;
    bool                                                                    mTextToSpeechEnabled;
    ::std::string                                                           mTTSSectionHeader;
    float                                                                   mCurrentSliderValue;
    bool                                                                    mIsGUIScaleSlider;
    ::std::unordered_map<int, ::ui::CardinalDirection>                      mControllerStickDirections;
    int                                                                     mControllerLastMoved;
    int                                                                     mCursorTick;
    float const                                                             mControllerXThreshold;
    float const                                                             mControllerYThreshold;
    ::glm::vec2                                                             mControllerStickValues[9];
    ::GamepadCursorData                                                     mGamepadCursorData;
    ::glm::vec2                                                             mGamepadCursorPosition;
    bool                                                                    mHasSetInitialPosition;
    bool                                                                    mGamepadCursorFocusModeEnabled;
    bool                                                                    mGamepadCursorMagnetEnabled;
    ::std::weak_ptr<::UIControl>                                            mGamepadMagnetControl;
    float                                                                   mGamepadMoveTime;
    ::glm::vec2                                                             mGamepadTrackedDirection;
    bool                                                                    mGamepadHasTapped;
    ::ScreenView::TouchPadData                                              mTouchPadData;
    ::glm::vec2                                                             mPointerLocationPrevious;
    ::std::chrono::steady_clock::time_point                                 mLastPointInTime;
    ::std::chrono::steady_clock::time_point                                 mCurrentTime;
    ::std::chrono::nanoseconds                                              mTimeAccumulator;
    ::std::optional<::std::chrono::steady_clock::time_point>                mScreenEntranceTime;
    ::std::optional<::std::chrono::nanoseconds>                             mTimeToFirstRender;
    ::std::chrono::duration<float, ::std::ratio<1, 1>> const                mFixedAnimationUpdateRate;
    float                                                                   mKeyboardHeight;
    bool                                                                    mShouldShowKeyboard;
    bool                                                                    mInitKeyboard;
    float                                                                   mCurrentObfuscateTime;
    ::KeyboardManager&                                                      mKeyboardManager;
    ::std::vector<::RectangleArea>                                          mInputAreas;
    ::UIMeasureStrategy&                                                    mMeasureStrategy;
    bool                                                                    mCanMoveFocus;
    ::FocusImpact                                                           mNextFocusAction;
    ::std::shared_ptr<::UIControlFactory>                                   mControlFactory;
    ::std::queue<::ScreenEvent, ::std::deque<::ScreenEvent>>                mAnimationEvents;
    ::std::queue<::ScreenEvent, ::std::deque<::ScreenEvent>>                mCustomRendererEvents;
    ::glm::vec2                                                             mStartLocation;
    float                                                                   mTimeUntilNextPointerHeldEvent;
    float                                                                   mDelayBetweenEachPointerHeldEvent;
    bool                                                                    mShouldSendPointerHeldEvents;
    ::std::vector<::ScreenView::DelayedCommand>                             mDelayedCommands;
    ::std::unique_ptr<::ScreenViewProxy>                                    mProxy;
    ::std::queue<::std::string, ::std::deque<::std::string>>                mQueuedTextChange;
    bool                                                                    mIsExiting;
    bool                                                                    mIsEntering;
    bool                                                                    mIsInitialized;
    bool                                                                    mHasFocus;
    bool                                                                    mHasHadFocus;
    bool                                                                    mIsTerminating;
    bool                                                                    mDirectionalButtonWasPressed;
    bool                                                                    mDelayedFocusRefresh;
    ::TextEditFocusedListener                                               mTextEditFocusedListener;
    ::Bedrock::NonOwnerPointer<::ScreenLoadTimeTracker>                     mScreenLoadTimeTracker;
    ::Bedrock::PubSub::Subscription                                         mFocusChangeSub;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ScreenView();

    MCNAPI void _adjustScrollToControl(::UIControl& control);

    MCNAPI void
    _adjustScrollToFocusedControl(::UIControl& focusedControl, bool selectNearestControl, bool isRightStickScrolling);

    MCNAPI void _advanceToNextTab(bool right);

    MCNAPI void _bindData(bool doAllBinds);

#if defined(LL_PLAT_C)
    MCNAPI void
    _changeInputControlCollection(::UIControl& control, ::ControlCollectionChange change, bool isRemoveCallback);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    _changeInputControlCollection(::UIControl& control, ::ControlCollectionChange change, bool const isRemoveCallback);
#endif

    MCNAPI void _debugRenderControl(::UIRenderContext& context, ::UIControl const& control) const;

    MCNAPI void _debugRenderFocusControl(
        ::UIRenderContext&                 context,
        ::UIControl const&                 control,
        ::std::vector<::UIControl const*>& visited
    ) const;

    MCNAPI void _deselectControl(bool forceDeselect, bool hoverAfterDeselect);

    MCNAPI void _executeDelayedCommands(::ScreenView::DelayedCommandLocation location);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _fireSelectedStateChangeEvent(::TextEditComponent const& textEditComponent, bool state);

    MCNAPI void _fireTextChangedEvent(
        bool                  finished,
        ::TextCharEventResult result,
        uint                  id,
        int                   index,
        ::UIPropertyBag*      propertyBag
    );

    MCNAPI void _focusChangeCallback(
        ::std::weak_ptr<::UIControl> previousFocusControl,
        ::std::weak_ptr<::UIControl> currentFocusControl
    );

    MCNAPI void _forwardEventToAnimationControls(::ScreenEvent const& screenEvent);

    MCNAPI ::std::shared_ptr<::UIControl> _getGamepadCursorFocusedControl() const;

    MCNAPI ::ScreenSettings const* _getScreenComponent() const;

    MCNAPI void _handleDirtyVisualTree(bool overrideFocusControl, bool doAllBinds);

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void _handlePointerLocation(
        ::glm::vec2 const& position,
        ::FocusImpact      focusImpact,
        bool               forceHandleWhenMotionless,
        bool               isRightStickScrolling
    );

    MCNAPI void _handleStickScrolling(::DirectionId directionId);

#if defined(LL_PLAT_A)
    MCNAPI bool _isFocusEnabled(::std::shared_ptr<::UIControl> const& control) const;

    MCNAPI bool _isFocusable(::FocusComponent const& focus) const;
#endif

    MCNAPI void _processControllerDirection(::DirectionId directionId);

    MCNAPI void _processEvents(::ScreenInputContext& context);

    MCNAPI void _queueTextToSpeechIfEnabled(
        ::std::shared_ptr<::UIControl> focusedControl,
        bool                           excludeControlHeader,
        bool                           notInterruptible
    );

    MCNAPI void _queueTextToSpeechTextboxCharacter(::std::string const& inputStr);

    MCNAPI void _resetButtonState(::UIControl& control);

    MCNAPI void _resetFocusedControl();

#if defined(LL_PLAT_C)
    MCNAPI void
    _resetInputControl(::UIControl& control, ::InputComponent* const inputComponent, bool handleModalChange);
#endif

#if defined(LL_PLAT_A)
    MCNAPI void
    _resetInputControl(::UIControl& control, ::InputComponent* const inputComponent, bool const handleModalChange);
#endif

    MCNAPI void _scrollToGridItem(::UIControl* gridControl, int itemIndex, int numItems);

    MCNAPI void _selectControl(::UIControl& control, bool isHandlingTextChar);

#if defined(LL_PLAT_C)
    MCNAPI void _selectNextFocusObject(
        ::ui::CardinalDirection direction,
        bool                    overrideOrigin,
        ::glm::vec2             overridePos,
        bool                    isRightStickScrolling
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI void _selectNextFocusObject(
        ::ui::CardinalDirection direction,
        bool                    overrideOrigin,
        ::glm::vec2 const       overridePos,
        bool                    isRightStickScrolling
    );
#endif

    MCNAPI void _sendScrollEvent(::UIControl& parent, float delta) const;

    MCNAPI void _setGamepadCursorFocusMode(bool focusModeEnabled);

    MCNAPI void _setKeyboardHeight(float height);

    MCNAPI void _switchTabToTargetIndex(::std::vector<::std::shared_ptr<::UIControl>>& tabControls, int targetIndex);

    MCNAPI bool _updateControlCollections(bool overrideFocusControl);

#if defined(LL_PLAT_A)
    MCNAPI void _updateFocusActivationState();
#endif

    MCNAPI void
    _updateFocusControl(bool forceUpdate, bool forceFocusToAdjust, bool isRightStickScrolling, bool isHandlingTextChar);

    MCNAPI void _updateInputAreas();

    MCNAPI void _updateKeyboardVisibility();

    MCNAPI void cleanInputComponents();

    MCNAPI ::std::string getRoute() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)::std::string getScreenName() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI)
    void handleButtonEvent(uint buttonId, ::ButtonState buttonState, ::FocusImpact focusImpact);

    MCNAPI bool
    handlePointerLocation(::glm::vec2 const& position, bool forceMotionlessPointer, ::FocusImpact focusImpact);

    MCNAPI bool isGamepadDeflectionModeEnabled() const;

    LL_PLATVAL_SC(MCNAPI, MCAPI) void render(::UIRenderContext& uiRenderContext);

    MCNAPI void resize();

#if defined(LL_PLAT_C)
    MCNAPI void setInitialized();
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _isFocusMagnetEnabled(::std::shared_ptr<::UIControl> const& control) const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    ScreenView(
        ::KeyboardManager&,
        ::std::shared_ptr<::ScreenController>,
        ::std::unique_ptr<::VisualTree>,
        ::std::shared_ptr<::UIControlFactory>,
        ::UIMeasureStrategy&,
        ::std::unique_ptr<::LayoutManager>,
        ::GamepadCursorData,
        ::std::weak_ptr<::ITTSEventManager>
    );
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ScreenView& operator=(ScreenView const&);
    ScreenView();
    ScreenView(ScreenView const&);
    // NOLINTEND

public:
    // static functions
    // NOLINTBEGIN
    MCNAPI static bool _hasStateControlInDifferentTree(
        ::UIControl const*                  currentVisualTreeRoot,
        ::std::weak_ptr<::UIControl> const& stateControl
    );

#if defined(LL_PLAT_C)
    MCNAPI static bool _isFocusMagnetEnabled(::std::shared_ptr<::UIControl> const& control);
#endif

    MCNAPI static bool _shouldBindChildren(bool doAllBinds, ::UIControl& control, ::DataBindingComponent& dataBinding);

#if defined(LL_PLAT_A)
    MCNAPI static bool isDebugRendering();

    MCNAPI static bool isDebuggingFocus();

    MCNAPI static void setDebugFocus(bool debugFocus);

    MCNAPI static void setDebugRendering(bool isDebugRendering);

    MCNAPI static ::Bedrock::PubSub::Subscription subscribeForDebugChanges(::std::function<void()> callback);
#endif
    // NOLINTEND

public:
    // static variables
    // NOLINTBEGIN
    MCNAPI static ::Bedrock::PubSub::Publisher<void(), ::Bedrock::PubSub::ThreadModel::MultiThreaded, 0>&
    mDebugChangePublisher();

    MCNAPI static bool& sIsDebuggingFocus();

    MCNAPI static bool& sRenderDebugControls();
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/controls/ButtonHandleResult.h"
#if defined(LL_PLAT_A)
#include "mc/client/gui/controls/ButtonMappingInputModeCondition.h"
#include "mc/client/gui/controls/ButtonMappingType.h"
#endif
#include "mc/client/gui/controls/UIComponent.h"
#include "mc/client/gui/screens/ScreenEventScope.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/enums/ButtonState.h"
#include "mc/deps/input/enums/DirectionId.h"

// auto generated forward declare list
// clang-format off
class ScreenInputContext;
class UIAnimationController;
class UIControl;
class VisualTree;
struct ScreenButtonMapping;
// clang-format on

class InputComponent : public ::UIComponent {
public:
    // InputComponent inner types declare
    // clang-format off
    struct PressStats;
    struct ScreenHoverButtonMapping;
    // clang-format on

    // InputComponent inner types define
    enum class PressType : int {
        Single = 0,
        Double = 1,
    };

    struct PressStats {
    public:
        // member variables
        // NOLINTBEGIN
        int                                     pressCount;
        ::std::chrono::steady_clock::time_point lastPressTime;
        ::glm::vec2                             position;
        // NOLINTEND
    };

    struct ScreenHoverButtonMapping {
    public:
        // member variables
        // NOLINTBEGIN
        uint               toButtonId;
        ::ScreenEventScope scope;
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::std::vector<::ScreenButtonMapping>                      mButtonMappings;
    ::std::vector<::InputComponent::ScreenHoverButtonMapping> mHoverButtonMappings;
    ::ScreenEventScope                                        mRemappingMappingScope;
    bool                                                      mAlwaysHandlePointer;
    bool                                                      mAlwaysHandleControllerDirection;
    bool                                                      mHasRemappingMapping;
    bool                                                      mAlwaysListensToInput;
    bool                                                      mModal;
    bool                                                      mInlineModal;
    bool                                                      mIgnoreHoverChange;
    bool                                                      mHoverEnabled;
    bool                                                      mConsumeHoverEvents;
    bool                                                      mPreventsTouchControl;
    bool                                                      mGamepadDeflectionMode;
    ::std::unordered_map<uint, ::InputComponent::PressStats>  mPressStats;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual ~InputComponent() /*override*/;

    virtual ::std::unique_ptr<::UIComponent> clone(::UIControl& cloneOwner) const /*override*/;

    virtual void reset() /*override*/;

    virtual void onVisibilityChanged(bool visible) /*override*/;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI explicit InputComponent(::UIControl& owner);
#endif

#if defined(LL_PLAT_C)
    MCNAPI ::InputComponent::PressType
    _detectDoubleClick(uint buttonId, ::ButtonState state, ::glm::vec2 const& pointerPosition, bool isTTSTouchEnabled);
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::InputComponent::PressType _detectDoubleClick(
        uint               buttonId,
        ::ButtonState      state,
        ::glm::vec2 const& pointerPosition,
        bool const         isTTSTouchEnabled
    );
#endif

    MCNAPI bool _getContentPanelHover(::glm::vec2 const& pointerPosition);

#if defined(LL_PLAT_C)
    MCNAPI bool _sendButtonScreenEvent(
        ::ScreenInputContext&        context,
        ::ScreenButtonMapping const& buttonMapping,
        ::ButtonState                state,
        ::glm::vec2 const&           pointerPosition,
        ::VisualTree&                visualTree,
        ::UIAnimationController&     animationController,
        ::InputMode                  inputMode
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI bool _sendButtonScreenEvent(
        ::ScreenInputContext&        context,
        ::ScreenButtonMapping const& buttonMapping,
        ::ButtonState const          state,
        ::glm::vec2 const&           pointerPosition,
        ::VisualTree&                visualTree,
        ::UIAnimationController&     animationController,
        ::InputMode const            inputMode
    );
#endif

    MCNAPI bool _sendHoverScreenEvent(
        ::ScreenInputContext&    context,
        ::VisualTree&            visualTree,
        ::UIAnimationController& animationController,
        ::glm::vec2 const&       position,
        bool                     alreadyHandled
    );

    MCNAPI bool _shouldHandleControllerDirection(::DirectionId directionId, ::glm::vec2 const& deltaPosition);

#if defined(LL_PLAT_A)
    MCNAPI bool _shouldHandleMapping(
        ::ScreenButtonMapping const& buttonMapping,
        ::InputComponent::PressType  interpretAsPressType,
        uint                         buttonId,
        ::ButtonState                state,
        ::glm::vec2 const&           pointerPosition,
        ::InputMode                  inputMode
    );
#endif

    MCNAPI bool _shouldHandlePressedMapping(
        ::ScreenButtonMapping const& buttonMapping,
        uint                         buttonId,
        ::ButtonState                state,
        ::glm::vec2 const&           pointerPosition,
        ::InputMode                  inputMode
    );

#if defined(LL_PLAT_A)
    MCNAPI void addButtonMapping(
        uint const                              fromButtonId,
        uint const                              toButtonId,
        ::ButtonMappingType const               mappingType,
        ::ScreenEventScope const                scope,
        bool const                              buttonUpRightOfFirstRefusal,
        bool const                              handleSelect,
        bool const                              handleDeselect,
        bool const                              alternateInputScope,
        bool const                              consumeEvent,
        ::ButtonMappingInputModeCondition const inputModeCondition,
        bool const                              ignoreInputScope
    );

    MCNAPI void addHoverButtonMapping(uint toButtonId, ::ScreenEventScope scope);

    MCNAPI void addRemappingMapping(::ScreenEventScope scope);

    MCNAPI bool canHandleDeselect(uint buttonId);

    MCNAPI void cleanUpAllButtonStates();

    MCNAPI void cleanUpButtonState(
        uint               buttonId,
        ::ButtonState      state,
        ::glm::vec2 const& pointerPosition,
        ::InputMode,
        bool const isTTSTouchEnabled
    );

    MCNAPI bool getAlwaysListensToInput() const;

    MCNAPI bool getGamepadDeflectionMode() const;

    MCNAPI bool getInlineModal() const;

    MCNAPI bool getModal() const;

    MCNAPI bool getPreventsTouchControls() const;
#endif

#if defined(LL_PLAT_C)
    MCAPI ::ButtonHandleResult handleButtonEvent(
        ::VisualTree&            visualTree,
        ::UIAnimationController& animationController,
        ::ScreenInputContext&    context,
        uint                     buttonId,
        ::ButtonState            state,
        ::glm::vec2 const&       pointerPosition,
        ::InputMode              inputMode,
        bool                     isTTSTouchEnabled
    );
#endif

#if defined(LL_PLAT_A)
    MCNAPI ::ButtonHandleResult handleButtonEvent(
        ::VisualTree&            visualTree,
        ::UIAnimationController& animationController,
        ::ScreenInputContext&    context,
        uint                     buttonId,
        ::ButtonState            state,
        ::glm::vec2 const&       pointerPosition,
        ::InputMode              inputMode,
        bool const               isTTSTouchEnabled
    );
#endif

    MCNAPI bool handleControllerDirection(
        ::VisualTree&            visualTree,
        ::UIAnimationController& animationController,
        ::ScreenInputContext&    context,
        ::DirectionId            directionId,
        ::glm::vec2 const&       deltaPosition,
        bool                     alreadyHandled
    );

    MCNAPI bool handleFocusLocation(
        ::VisualTree&            visualTree,
        ::UIAnimationController& animationController,
        ::ScreenInputContext&    context,
        ::glm::vec2 const&       position,
        bool                     alreadyHandled
    );

#if defined(LL_PLAT_A)
    MCNAPI void handleInputModeChange(
        ::VisualTree&            mVisualTree,
        ::UIAnimationController& animationController,
        ::ScreenInputContext&    context,
        ::InputMode              newInputMode
    );
#endif

    MCNAPI bool handlePointerLocation(
        ::VisualTree&            visualTree,
        ::UIAnimationController& animationController,
        ::ScreenInputContext&    context,
        ::glm::vec2 const&       position,
        ::glm::vec2 const&       deltaPosition,
        bool                     alreadyHandled
    );

    MCNAPI bool isWithinClipRegion(::glm::vec2 const& pointerPosition) const;

#if defined(LL_PLAT_A)
    MCNAPI void setAlwaysHandleControllerDirection(bool enabled);

    MCNAPI void setAlwaysHandlePointer(bool enabled);

    MCNAPI void setAlwaysListensToInput(bool const enabled);

    MCNAPI void setConsumeHoverEvents(bool consumeHoverEvents);

    MCNAPI void setGamepadDeflectionMode(bool enabled);

    MCNAPI void setHoverEnabled(bool hoverEnabled);

    MCNAPI void setIgnoreHoverChange(bool ignoreHoverChange);

    MCNAPI void setInlineModal(bool inlineModal);

    MCNAPI void setModal(bool modal);

    MCNAPI void setPreventsTouchControls(bool enabled);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    explicit InputComponent(::UIControl& owner);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    InputComponent();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    MCNAPI void* $constructor(::UIControl& owner);
#endif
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

    MCNAPI void $onVisibilityChanged(bool visible);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

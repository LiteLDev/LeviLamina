#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#if defined(LL_PLAT_A)
#include "mc/client/gui/oreui/input/GamepadMode.h"
#endif
#include "mc/common/SubClientId.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/Subscription.h"
#if defined(LL_PLAT_A)
#include "mc/external/gameface/cohtml/ControlType.h"
#endif

// auto generated forward declare list
// clang-format off
class IGameController;
class IOptionRegistry;
class KeyboardAction;
class KeyboardManager;
class MouseAction;
#if defined(LL_PLAT_A)
class RectangleArea;
#endif
namespace Input::Debug { class ISplitscreenRedirect; }
namespace OreUI { class FocusNavigationController; }
namespace OreUI { class GamepadInputHandler; }
namespace OreUI { class TextInputHandler; }
namespace OreUI { class TouchInputHandler; }
#if defined(LL_PLAT_A)
namespace OreUI { struct GamepadInput; }
namespace OreUI { struct TouchInput; }
#endif
namespace cohtml { class View; }
#if defined(LL_PLAT_C)
namespace cohtml { struct KeyEventData; }
#endif
struct ControllerIDtoClientMap;
#if defined(LL_PLAT_A)
struct DeviceButtonEvent;
struct TextBoxSelection;
struct TextBoxStateChange;
#endif
// clang-format on

namespace OreUI {

class ViewInputHandler {
public:
    // ViewInputHandler inner types define
    enum class SupportedClients : int {
        Primary = 0,
        All     = 1,
    };

public:
    // member variables
    // NOLINTBEGIN
    ::SubClientId                                                       mSubClientId;
    ::std::unique_ptr<::OreUI::TouchInputHandler>                       mTouchInputHandler;
    ::std::unique_ptr<::OreUI::TextInputHandler>                        mTextInputHandler;
    ::std::unique_ptr<::OreUI::GamepadInputHandler>                     mGamepadInputHandler;
    ::KeyboardManager&                                                  mKeyboardManager;
    ::cohtml::View&                                                     mView;
    ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap>            mControllerToClientMap;
    ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> mDebugSplitscreenInputRedirect;
    bool                                                                mEmulateTouchInput;
    bool                                                                mIsPointerDown;
    bool const                                                          mIsPrimaryClient;
    bool                                                                mIsFullKeyboard;
    ::Bedrock::PubSub::Subscription                                     mIsFullKeyboardSubscription;
    bool                                                                mInvertMouse;
    ::Bedrock::PubSub::Subscription                                     mInvertMouseSubscription;
    ::Bedrock::NonOwnerPointer<::OreUI::FocusNavigationController>      mFocusController;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI ViewInputHandler(
        ::SubClientId                                                              subClientId,
        ::std::unique_ptr<::OreUI::TextInputHandler>                               textInputHandler,
        ::std::unique_ptr<::OreUI::TouchInputHandler>                              touchInputHandler,
        ::std::unique_ptr<::OreUI::GamepadInputHandler>                            gamepadInputHandler,
        ::KeyboardManager&                                                         keyboardManager,
        ::cohtml::View&                                                            view,
        ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap>                   controllerIdToClientMap,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect,
        bool                                                                       isPrimaryClient,
        ::IOptionRegistry&                                                         options
    );

    LL_PLATVAL_SC(MCNAPI, MCAPI) ~ViewInputHandler();

#if defined(LL_PLAT_C)
    MCNAPI bool _handleFocusNavigationKey(::cohtml::KeyEventData const& keyEvent) const;
#endif

#if defined(LL_PLAT_A)
    MCNAPI void deactivateTextInput();

    MCNAPI ::std::optional<::RectangleArea> getTextInputCaretArea();

    MCNAPI ::std::optional<::RectangleArea> getTextInputControlArea();

    MCNAPI ::TextBoxSelection getTextInputSelection();

    MCNAPI ::std::string getTextInputText();

    MCNAPI void handleDeviceButtonInput(::DeviceButtonEvent const& deviceInput);

    MCNAPI void handleGamepadInput(::OreUI::GamepadInput const& gamepadInput, ::OreUI::GamepadMode gamepadMode);
#endif

    MCNAPI void handleKeyboardInput(::KeyboardAction const& keyboardAction);

    MCNAPI void handleMouseInput(::MouseAction const& mouseAction);

#if defined(LL_PLAT_A)
    MCNAPI void handleTouchInput(::OreUI::TouchInput const& touchInput);

    MCNAPI void imeConfirmComposition();

    MCNAPI void imeConfirmComposition(::std::string const& utf8Text);

    MCNAPI void imeEndComposition();

    MCNAPI void imeReplaceCompositionTextRange(::std::string const& replacement, int from, int to);

    MCNAPI void imeStartComposition();

    MCNAPI void imeUpdateCompositionText(::std::string const& utf8Text);

    MCNAPI bool isTextInputActive() const;

    MCNAPI void onCaretRectChanged(int x, int y, uint width, uint height);

    MCNAPI void onTextInputTypeChanged(::cohtml::TextInputControlType::ControlType type);

    MCNAPI void setCaretLocation(int location);
#endif

    MCNAPI void setFocusController(::OreUI::FocusNavigationController* controller);

#if defined(LL_PLAT_A)
    MCNAPI void setTextBoxSelection(::TextBoxSelection selection);

    MCNAPI void setTextBoxState(::TextBoxStateChange const& stateChange);
#endif

    MCNAPI bool shouldHandleGamepad(::std::shared_ptr<::IGameController> gamePad);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    ViewInputHandler& operator=(ViewInputHandler const&);
    ViewInputHandler();
    ViewInputHandler(ViewInputHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(
        ::SubClientId                                                              subClientId,
        ::std::unique_ptr<::OreUI::TextInputHandler>                               textInputHandler,
        ::std::unique_ptr<::OreUI::TouchInputHandler>                              touchInputHandler,
        ::std::unique_ptr<::OreUI::GamepadInputHandler>                            gamepadInputHandler,
        ::KeyboardManager&                                                         keyboardManager,
        ::cohtml::View&                                                            view,
        ::Bedrock::NotNullNonOwnerPtr<::ControllerIDtoClientMap>                   controllerIdToClientMap,
        ::Bedrock::NotNullNonOwnerPtr<::Input::Debug::ISplitscreenRedirect> const& debugSplitscreenInputRedirect,
        bool                                                                       isPrimaryClient,
        ::IOptionRegistry&                                                         options
    );
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
    LL_PLATVAL_SC(MCNAPI, MCAPI) void $destructor();
    // NOLINTEND
};

} // namespace OreUI

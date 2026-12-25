#pragma once

#include "mc/_HeaderOutputPredefine.h"
#include "mc/deps/core/islands/SignalReceiver.h"

// auto generated inclusion list
#if !defined(LL_PLAT_S)
#include "mc/deps/core/islands/SignalReceiver.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/deps/core/signal/SignalPublisher.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/deps/core/utility/NonOwnerPointer.h"
#endif
#if defined(LL_PLAT_C)
#include "mc/deps/core/utility/pub_sub/DeferredSubscriptionHub.h"
#include "mc/deps/core/utility/pub_sub/RawSubscription.h"
#include "mc/deps/core/utility/pub_sub/SubscriptionBase.h"
#endif
#if !defined(LL_PLAT_S)
#include "mc/deps/input/IKeyboardProxy.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/KeyboardEventProcessor.h"
#include "mc/deps/input/TextBoxSelection.h"
#include "mc/deps/input/TextEditContext.h"
#include "mc/deps/input/TextRange.h"
#endif
#if defined(LL_PLAT_A)
#include "mc/deps/input/interface/IGamefaceTextInputProxy.h"
#endif

// auto generated forward declare list
// clang-format off
#if defined(LL_PLAT_C)
class IGamefaceTextInputProxy;
#endif
#if !defined(LL_PLAT_S)
class ITextBoxController;
#endif
#if defined(LL_PLAT_C)
namespace ApplicationSignal { class ClipboardPaste; }
#endif
// clang-format on

#if defined(LL_PLAT_S)
class HIDController
#else
class HIDController : public ::Bedrock::Input::KeyboardEventProcessor
#endif
{
public:
    // HIDController inner types declare
    // clang-format off
#if !defined(LL_PLAT_S)
    class GamefaceTextEditContext;
#endif
    // clang-format on

    // HIDController inner types define
#if !defined(LL_PLAT_S)
    class GamefaceTextEditContext {
    public:
        // GamefaceTextEditContext inner types define
        enum class StateChange : int {
            None             = 0,
            Text             = 1,
            Selection        = 2,
            TextAndSelection = 3,
        };

    public:
        // member variables
        // NOLINTBEGIN
        ::std::unique_ptr<::IGamefaceTextInputProxy> mTextInputProxy;
        ::std::string                                mLastCheckText;
        ::TextBoxSelection                           mLastCheckSelection;
        bool                                         mForceApplyChanges;
        bool                                         mIsComposing;
        // NOLINTEND

    public:
        // member functions
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI ~GamefaceTextEditContext();

        MCNAPI ::HIDController::GamefaceTextEditContext::StateChange checkForChanges();

        MCNAPI void replaceTextRange(::std::string const& text, int from, int to);

        MCNAPI bool tryEnable(::Bedrock::NonOwnerPointer<::ITextBoxController> textBoxController);
#endif
        // NOLINTEND

    public:
        // special member functions without symbols
        // NOLINTBEGIN
#if defined(LL_PLAT_A)
        ~GamefaceTextEditContext() = default;
#endif
        // NOLINTEND

    public:
        // destructor thunk
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        MCNAPI void $destructor();
#endif
        // NOLINTEND
    };
#endif

public:
    // member variables
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    bool                                             mTextboxIsFocused;
    bool                                             mTextboxIsSelected;
    bool                                             mIsMultiline;
    ::TextEditContext                                mEditContext;
    ::HIDController::GamefaceTextEditContext         mGamefaceEditContext;
    ::std::unique_ptr<::Bedrock::SignalReceiver>     mSignalRcvr;
    bool                                             mIsComposing;
    int                                              mCompositionStart;
    int                                              mCompositionEnd;
    ::Bedrock::NonOwnerPointer<::ITextBoxController> mTextBoxController;
#endif
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
#if !defined(LL_PLAT_S)
    virtual void update();

    virtual void onKeyDown(int keyCode, ::Bedrock::Input::KeyboardEventProcessor::InputOrigin origin) /*override*/;

    virtual void onKeyUp(int keyCode) /*override*/;

    virtual void updateEditContext(int keyCode);

    virtual void onTextInput(::std::string const& utf8Text);

    virtual void imeStartComposition();

    virtual void imeUpdateCompositionText(::std::string const& utf8Text);

    virtual void imeConfirmComposition(::std::string const& utf8Text);

    virtual void imeEndComposition();
#endif

#if defined(LL_PLAT_C)
    virtual void onTextEditComponentGainedFocus(::std::string_view currentText, int maxLength);
#endif

#if defined(LL_PLAT_A)
    virtual void onTextEditComponentGainedFocus(::std::string_view const currentText, int maxLength);
#endif

#if !defined(LL_PLAT_S)
    virtual void onTextEditComponentLostFocus();
#endif

#if defined(LL_PLAT_C)
    virtual void onShowKeyboard(::std::string_view currentText, int maxLength, bool isMultiline, ::InputMode inputMode);
#endif

#if defined(LL_PLAT_A)
    virtual void
    onShowKeyboard(::std::string_view const currentText, int maxLength, bool isMultiline, ::InputMode inputMode);
#endif

#if !defined(LL_PLAT_S)
    virtual void onHideKeyboard();

    virtual void onAppFocusLost();

    virtual void onAppFocusGained();

    virtual int getCaretPosition() const;

    virtual void setCaretPosition(int position);

    virtual void setIMEEnabled(bool);
#endif

#if defined(LL_PLAT_C)
    virtual ~HIDController() /*override*/ = default;
#endif
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI explicit HIDController(::IKeyboardProxy* keyboardProxy);

    MCNAPI void _clipboardPasteHandler(::ApplicationSignal::ClipboardPaste const& signal);

    MCNAPI void deinitialize();

    MCNAPI ::std::string getTextBoxBackend() const;

    MCNAPI void initialize(::Bedrock::NotNullNonOwnerPtr<::ITextBoxController> textBoxController);

    MCNAPI void setTextBoxBackend(::std::string_view newText);
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
#if defined(LL_PLAT_A)
    explicit HIDController(::IKeyboardProxy* keyboardProxy);
#endif
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HIDController();
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void* $constructor(::IKeyboardProxy* keyboardProxy);
#endif
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $update();

    MCNAPI void $onKeyDown(int keyCode, ::Bedrock::Input::KeyboardEventProcessor::InputOrigin origin);

    MCNAPI void $onKeyUp(int keyCode);

    MCNAPI void $updateEditContext(int keyCode);

    MCNAPI void $onTextInput(::std::string const& utf8Text);

    MCNAPI void $imeStartComposition();

    MCNAPI void $imeUpdateCompositionText(::std::string const& utf8Text);

    MCNAPI void $imeConfirmComposition(::std::string const& utf8Text);

    MCNAPI void $imeEndComposition();

    MCNAPI void $onTextEditComponentGainedFocus(::std::string_view currentText, int maxLength);

    MCNAPI void $onTextEditComponentLostFocus();

    MCNAPI void $onShowKeyboard(::std::string_view currentText, int maxLength, bool isMultiline, ::InputMode inputMode);

    MCNAPI void $onHideKeyboard();

    MCNAPI void $onAppFocusLost();

    MCNAPI void $onAppFocusGained();

    MCNAPI int $getCaretPosition() const;

    MCNAPI void $setCaretPosition(int position);

    MCNAPI void $setIMEEnabled(bool);
#endif
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI static void** $vftable();
#endif
    // NOLINTEND
};

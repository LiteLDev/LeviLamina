#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/core/islands/SignalReceiver.h"
#include "mc/deps/core/signal/SignalPublisher.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/core/utility/pub_sub/DeferredSubscriptionHub.h"
#include "mc/deps/core/utility/pub_sub/RawSubscription.h"
#include "mc/deps/core/utility/pub_sub/SubscriptionBase.h"
#include "mc/deps/input/HIDController.h"
#include "mc/deps/input/IKeyboardProxy.h"
#include "mc/deps/input/InputMode.h"
#include "mc/deps/input/KeyboardEventProcessor.h"
#include "mc/deps/input/TextEditContext.h"
#include "mc/deps/input/TextRange.h"
#include "mc/deps/input/win/HIDControllerWin32.h"

class HIDControllerGameCoreDesktop : public ::HIDControllerWin32 {
public:
    // HIDControllerGameCoreDesktop inner types define
    using Base = ::HIDControllerWin32;

public:
    // member variables
    // NOLINTBEGIN
    bool                       mCallbacksRegistered;
    ::ll::UntypedStorage<8, 8> mTextRequestedToken;
    ::ll::UntypedStorage<8, 8> mTextUpdatedToken;
    ::ll::UntypedStorage<8, 8> mLayoutRequestToken;
    ::ll::UntypedStorage<8, 8> mCompositionStartedToken;
    ::ll::UntypedStorage<8, 8> mCompositionCompletedToken;
    ::ll::UntypedStorage<8, 8> mSelectionRequestedToken;
    ::ll::UntypedStorage<8, 8> mSelectionUpdatedToken;
    ::ll::UntypedStorage<8, 8> mCoreTextEditContext;
    ::ll::UntypedStorage<4, 8> mCaretScreenPos;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void update() /*override*/;

    virtual void
    onShowKeyboard(::std::string_view currentText, int maxLength, bool isMultiline, ::InputMode inputMode) /*override*/;

    virtual void onHideKeyboard() /*override*/;

    virtual void onTextEditComponentGainedFocus(::std::string_view currentText, int maxLength) /*override*/;

    virtual void onTextEditComponentLostFocus() /*override*/;

    virtual void onKeyDown(int keyCode, ::Bedrock::Input::KeyboardEventProcessor::InputOrigin origin) /*override*/;

    virtual void onKeyUp(int keyCode) /*override*/;

    virtual void updateEditContext(int keyCode) /*override*/;

    virtual void onTextInput(::std::string const& utf8Text) /*override*/;

    virtual void imeStartComposition() /*override*/;

    virtual void imeUpdateCompositionText(::std::string const& utf8Text) /*override*/;

    virtual void imeConfirmComposition(::std::string const& utf8Text) /*override*/;

    virtual void imeEndComposition() /*override*/;

    virtual void setCaretPosition(int position) /*override*/;

    virtual void onAppFocusLost() /*override*/;

    virtual void onAppFocusGained() /*override*/;

    virtual ~HIDControllerGameCoreDesktop() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI void _disableCoreTextEdit();

    MCNAPI void _enableCoreTextEdit();

    MCNAPI void _notifyCoreTextEdit(bool textChanged);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    HIDControllerGameCoreDesktop();
    // NOLINTEND

public:
    // virtual function thunks
    // NOLINTBEGIN
    MCNAPI void $update();

    MCNAPI void $onShowKeyboard(::std::string_view currentText, int maxLength, bool isMultiline, ::InputMode inputMode);

    MCNAPI void $onHideKeyboard();

    MCNAPI void $onTextEditComponentGainedFocus(::std::string_view currentText, int maxLength);

    MCNAPI void $onTextEditComponentLostFocus();

    MCAPI void $onKeyDown(int keyCode, ::Bedrock::Input::KeyboardEventProcessor::InputOrigin origin);

    MCAPI void $onKeyUp(int keyCode);

    MCNAPI void $updateEditContext(int keyCode);

    MCNAPI void $onTextInput(::std::string const& utf8Text);

    MCNAPI void $imeStartComposition();

    MCNAPI void $imeUpdateCompositionText(::std::string const& utf8Text);

    MCNAPI void $imeConfirmComposition(::std::string const& utf8Text);

    MCNAPI void $imeEndComposition();

    MCNAPI void $setCaretPosition(int position);

    MCNAPI void $onAppFocusLost();

    MCNAPI void $onAppFocusGained();
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

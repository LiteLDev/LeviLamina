#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/client/gui/oreui/input/GamefaceImeComposer.h"
#include "mc/deps/core/utility/NonOwnerPointer.h"
#include "mc/deps/input/RectangleArea.h"
#if defined(LL_PLAT_C)
#include "mc/external/gameface/cohtml/ITextInputHandler.h"
#endif

// auto generated forward declare list
// clang-format off
class GuiData;
class KeyboardManager;
namespace OreUI::InputUtils { struct TextInputResult; }
namespace cohtml { class IInputProxy; }
namespace cohtml { class View; }
namespace cohtml::TextInput { struct Selection; }
struct TextBoxSelection;
// clang-format on

namespace OreUI {

#if defined(LL_PLAT_C)
class TextInputHandler : public ::cohtml::ITextInputHandler
#else
class TextInputHandler
#endif
{
public:
    // TextInputHandler inner types declare
    // clang-format off
    struct TextInputState;
    // clang-format on

    // TextInputHandler inner types define
    struct TextInputState {
    public:
        // member variables
        // NOLINTBEGIN
        ::cohtml::IInputProxy&                        mInputProxy;
        ::std::optional<::OreUI::GamefaceImeComposer> mImeComposer;
        ::std::optional<::RectangleArea>              mCaretArea;
        int const                                     mMaxLength;
        bool const                                    mIsMultiline;
        bool                                          mIgnoreTextCallbacks;
        // NOLINTEND

    public:
        // prevent constructor by default
        // NOLINTBEGIN
#if defined(LL_PLAT_C)
        TextInputState& operator=(TextInputState const&);
        TextInputState();
#endif
        // NOLINTEND
    };

public:
    // member variables
    // NOLINTBEGIN
    ::KeyboardManager&                                         mKeyboardManager;
    ::Bedrock::NotNullNonOwnerPtr<::GuiData>                   mGuiData;
    ::cohtml::View*                                            mView;
    ::std::optional<::OreUI::TextInputHandler::TextInputState> mTextInputState;
    // NOLINTEND

public:
    // virtual functions
    // NOLINTBEGIN
    virtual void
    OnSelectionChanged(::cohtml::IInputProxy* proxy, ::cohtml::TextInput::Selection selection) /*override*/;

    virtual void OnTextChanged(
        ::cohtml::IInputProxy* proxy,
        char const*            addedChars,
        uint                   addedCount,
        char const*            removedChars,
        uint                   removedCount,
        uint                   index
    ) /*override*/;

    virtual void OnFocus(::cohtml::IInputProxy* proxy) /*override*/;

    virtual void OnBlur(::cohtml::IInputProxy*) /*override*/;

    virtual ~TextInputHandler() /*override*/ = default;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
    MCNAPI TextInputHandler(::Bedrock::NotNullNonOwnerPtr<::GuiData> guiData, ::KeyboardManager& keyboardManager);

    MCNAPI void _handleLostFocus();

#if defined(LL_PLAT_A)
    MCNAPI void _sendTextChangedEvent(::std::string const& oldText, ::std::string const& newText);
#endif

    MCNAPI void _sendTextChangedEvent(::OreUI::InputUtils::TextInputResult const& inputResult);

    MCNAPI ::std::optional<::RectangleArea> getTextInputControlArea();

#if defined(LL_PLAT_C)
    MCNAPI ::std::string getTextInputText();

    MCNAPI void handleNativeTextInput(::std::string_view text);
#endif

    MCNAPI void imeConfirmComposition();

    MCNAPI void imeConfirmComposition(::std::string const& utf8Text);

    MCNAPI void imeEndComposition();

    MCNAPI void imeReplaceCompositionTextRange(::std::string const& replacement, int from, int to);

    MCNAPI void imeStartComposition();

    MCNAPI void imeUpdateCompositionText(::std::string const& utf8Text);

    MCNAPI void setText(::std::string const& text, ::std::optional<::TextBoxSelection> const& selection);
    // NOLINTEND

public:
    // prevent constructor by default
    // NOLINTBEGIN
    TextInputHandler& operator=(TextInputHandler const&);
    TextInputHandler();
    TextInputHandler(TextInputHandler const&);
    // NOLINTEND

public:
    // constructor thunks
    // NOLINTBEGIN
    MCNAPI void* $constructor(::Bedrock::NotNullNonOwnerPtr<::GuiData> guiData, ::KeyboardManager& keyboardManager);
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
    MCNAPI void $OnSelectionChanged(::cohtml::IInputProxy* proxy, ::cohtml::TextInput::Selection selection);

    MCNAPI void $OnTextChanged(
        ::cohtml::IInputProxy* proxy,
        char const*            addedChars,
        uint                   addedCount,
        char const*            removedChars,
        uint                   removedCount,
        uint                   index
    );

    MCNAPI void $OnFocus(::cohtml::IInputProxy* proxy);

    MCNAPI void $OnBlur(::cohtml::IInputProxy*);
    // NOLINTEND

public:
    // vftables
    // NOLINTBEGIN
    MCNAPI static void** $vftable();
    // NOLINTEND
};

} // namespace OreUI

#pragma once

#include "mc/_HeaderOutputPredefine.h"

// auto generated inclusion list
#include "mc/deps/input/TextRange.h"

// auto generated forward declare list
// clang-format off
class IKeyboardProxy;
// clang-format on

class TextEditContext {
public:
    // TextEditContext inner types define
    enum class CaretUpdate : uchar {
        Left  = 0,
        Right = 1,
        Up    = 2,
        Down  = 3,
        Begin = 4,
        End   = 5,
    };

    enum class TextEditAction : uchar {
        Backspace = 0,
        Copy      = 1,
        Cut       = 2,
        Delete    = 3,
        Newline   = 4,
        Paste     = 5,
        SelectAll = 6,
    };

public:
    // member variables
    // NOLINTBEGIN
    bool                                mIsEnabled;
    bool                                mCtrlDown;
    ::std::string                       mCurrentUtf8Text;
    int                                 mCaret;
    bool                                mHighlightSelection;
    int                                 mMaxLength;
    ::TextRange                         mSelection;
    ::IKeyboardProxy*                   mKeyboard;
    ::std::unique_ptr<::IKeyboardProxy> mKeyboardProxy;
    // NOLINTEND

public:
    // member functions
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI ~TextEditContext();

    MCNAPI void _onBackspace();

    MCNAPI void _onCopy();

    MCAPI void _setText(::std::string_view newUtf8Text);

    MCNAPI void feedAction(::TextEditContext::TextEditAction action);

    MCNAPI void feedCaretUpdate(::TextEditContext::CaretUpdate caretMovement);

    MCAPI void feedText(::std::string_view utf8Text);

    MCNAPI ::std::string const getText() const;
#endif
    // NOLINTEND

public:
    // special member functions without symbols
    // NOLINTBEGIN
    TextEditContext() = default;
    // NOLINTEND

public:
    // destructor thunk
    // NOLINTBEGIN
#if defined(LL_PLAT_C)
    MCNAPI void $destructor();
#endif
    // NOLINTEND
};
